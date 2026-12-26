#include "ll/content/core/input/InputDispatch.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <cstdint>
#include <optional>
#include <string>
#include <utility>
#include <variant>
#include <vector>

#include "ll/api/event/EventBus.h"
#include "ll/api/event/client/ClientExitLevelEvent.h"
#include "ll/api/event/client/ClientUpdateEvent.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/ModManagerRegistry.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/input/InputIndex.h"
#include "ll/content/core/input/InputLayouts.h"
#include "ll/content/core/input/InputProfile.h"
#include "ll/content/core/input/InputState.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/Config.h"
#include "mc/client/gui/screens/AbstractScene.h"
#include "mc/client/input/ClientInputHandler.h"
#include "mc/client/input/ClientInputMappingFactory.h"
#include "mc/client/input/KeyboardRemappingLayout.h"
#include "mc/client/input/MinecraftInputHandler.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/ChordButtonMapping.h"
#include "mc/deps/input/GameControllerButtonBinding.h"
#include "mc/deps/input/GameControllerInputMapping.h"
#include "mc/deps/input/GameControllerTriggerBinding.h"
#include "mc/deps/input/InputHandler.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/KeyboardInputMapping.h"
#include "mc/deps/input/KeyboardKeyBinding.h"
#include "mc/deps/input/MouseButtonBinding.h"
#include "mc/deps/input/MouseInputMapping.h"
#include "mc/deps/input/enums/FocusImpact.h"

namespace ll::content::core::input {

static constexpr std::array<std::pair<std::string ActionSlot::*, Binding>, 3> ActionButtons{
    {
     {&ActionSlot::button, Binding::Key},
     {&ActionSlot::mouseButton, Binding::Mouse},
     {&ActionSlot::gamepadButton, Binding::Gamepad},
     }
};

struct HandlerBindings {
    ::Bedrock::NonOwnerPointer<::MinecraftInputHandler> owner;
    std::size_t                                         registered{};
    std::size_t                                         registeredCombinations{};
    bool                                                modifiersHeard{};
};

struct Runtime {
    ClientStates    clients;
    std::uint64_t   rebuilds{};
    HandlerBindings buttons;
    bool            listening{};
};

static Runtime& runtime() {
    static Runtime instance;
    return instance;
}

#ifdef LL_TESTS
static std::weak_ptr<InputClock::time_point> testTime;

std::shared_ptr<InputClock::time_point> useTestInputClock() {
    auto time = std::make_shared<InputClock::time_point>(InputClock::now());
    testTime  = time;
    return time;
}

static InputClock::time_point now() noexcept {
    if (auto time = testTime.lock()) {
        return *time;
    }
    return InputClock::now();
}
#else
static constexpr auto now = &InputClock::now;
#endif

static ClientState& stateOf(::IClientInstance& client) { return runtime().clients.get(client.getClientSubId()); }

ClientState const* factoryClient(::ClientInputMappingFactory const& factory) noexcept {
    return runtime().clients.find(factory);
}

bool actionActive(::IClientInstance const& client, std::size_t action) noexcept {
    auto const* state = runtime().clients.find(client.getClientSubId());
    return state && state->actionActive(action);
}

bool contextActive(::IClientInstance const& client, std::size_t context) noexcept {
    auto const* state = runtime().clients.find(client.getClientSubId());
    return state && state->contextActive(context);
}

void mappingsRebuilt() noexcept { ++runtime().rebuilds; }

static void rememberFactory(::IClientInstance& client, ClientState& state) {
    auto* input   = client.getInput();
    state.factory = input ? input->mMappingFactory.get() : nullptr;
}

static std::string const* topMappingName(::IClientInstance& client) {
    auto* input = client.getInput();
    if (input == nullptr) {
        return nullptr;
    }
    ::InputHandler& handler = input->mInputHandler;
    auto const      state   = handler.mPerIdState.find(client.getControllerId());
    if (state == handler.mPerIdState.end() || state->second.mInputMappingStack.empty()) {
        return nullptr;
    }
    return &state->second.mInputMappingStack.back();
}

static bool isBound(::InputMapping const& mapping, ActionSlot const& slot, ::InputMode device) {
    auto const named = [](std::string const& button) {
        return [&button](auto const& binding) { return binding.buttonName == button; };
    };
    if (device == ::InputMode::GamePad) {
        auto const& pad = mapping.gamePadMapping;
        return std::ranges::any_of(pad.buttonBindings, named(slot.gamepadButton))
            || std::ranges::any_of(pad.triggerBindings, named(slot.gamepadButton));
    }
    return std::ranges::any_of(mapping.keyboardMapping.keyBindings, named(slot.button))
        || std::ranges::any_of(mapping.mouseMapping.buttonBindings, named(slot.mouseButton))
        || std::ranges::any_of(mapping.chordButtonMapping, [&](::ChordButtonMapping const& chord) {
               return InputIndex::get().findButton(chord.generatedButtonName) == &slot;
           });
}

static bool ownerEnabled(ActionSlot const& slot) { return slot.holder.getEntry()->getOwner()->isEnabled(); }

using client::detail::InputEventId;

class BehaviorEvents {
public:
    [[nodiscard]] static bool handles(client::InputBehavior const& behavior, InputEventId event) noexcept {
        return std::ranges::any_of(behavior.mHandlers, [event](client::detail::InputEventHandler const& handler) {
            return handler.event == event;
        });
    }

    static void
    raise(client::InputBehavior const& behavior, InputEventId event, client::InputActionContext const& context) {
        for (auto const& handler : behavior.mHandlers) {
            if (handler.event == event) {
                handler.invoke(behavior.mValue.get(), context);
            }
        }
    }
};

static void raise(InputEventId event, ActionSlot const& slot, ::IClientInstance& client, ActionState const& state) {
    auto const& behavior = slot.holder.getDefinition().behavior;
    if (!BehaviorEvents::handles(behavior, event) || !ownerEnabled(slot)) {
        return;
    }
    BehaviorEvents::raise(
        behavior,
        event,
        client::InputActionContext{
            .client    = client,
            .action    = slot.holder,
            .held      = now() - state.pressedAt,
            .triggered = state.triggered,
        }
    );
}

static void trigger(ActionSlot const& slot, ::IClientInstance& client, ActionState& state) {
    state.triggered = true;
    raise(InputEventId::Triggered, slot, client, state);
}

static bool forward(ActionSlot const& slot, ::IClientInstance& client, bool pressed) {
    if (!InputIndex::get().onScreens(slot)) {
        return false;
    }
    client.forEachAlwaysAcceptInputScreenWithTop([id = slot.buttonId, pressed](::AbstractScene& scene) {
        if (pressed) {
            scene.handleButtonPress(id, ::FocusImpact::Neutral);
        } else {
            scene.handleButtonRelease(id, ::FocusImpact::Neutral);
        }
    });
    return true;
}

static bool toggled(ActionSlot const& slot, ::InputMode mode) {
    return slot.holder.getDefinition().toggleable && InputProfile::get().isToggle(slot.action, mode);
}

static void latch(ClientState& client, ActionState& state, ::InputMode device) {
    if (!state.latched) {
        ++client.latched;
    }
    state.latched = device;
}

static void unlatch(ClientState& client, ActionState& state) {
    if (state.latched) {
        --client.latched;
        state.latched.reset();
    }
}

static void complete(ActionSlot const& slot, ::IClientInstance& client, ActionState& state) {
    unlatch(stateOf(client), state);
    if (std::exchange(state.active, false)) {
        raise(InputEventId::Completed, slot, client, state);
    }
}

template <class Predicate>
static void completeActions(::IClientInstance& client, Predicate&& ends) {
    auto const actions = InputIndex::get().actions();
    auto&      states  = stateOf(client).states;
    for (std::size_t i = 0; i < states.size() && i < actions.size(); ++i) {
        if (ends(actions[i], states[i])) {
            complete(actions[i], client, states[i]);
        }
    }
}

static void completeUnbound(::IClientInstance& client) {
    auto const* name = topMappingName(client);
    if (name == nullptr) {
        return;
    }
    auto const* mapping = client.getInput()->mMappingFactory->getMapping(*name);
    if (mapping == nullptr) {
        return;
    }
    auto const&              index   = InputIndex::get();
    auto const               actions = index.actions();
    auto&                    states  = stateOf(client).states;
    std::vector<std::size_t> unbound;
    for (std::size_t i = 0; i < states.size() && i < actions.size(); ++i) {
        if (auto const& latched = states[i].latched;
            latched && index.appliesTo(actions[i].context, *name) && !isBound(*mapping, actions[i], *latched)) {
            unbound.push_back(i);
        }
    }
    for (auto const i : unbound) {
        complete(actions[i], client, states[i]);
    }
}

static void completeUnboundOnChange(::IClientInstance& client, ClientState& state) {
    if (state.latched == 0) {
        return;
    }
    auto const* name = topMappingName(client);
    if (name == nullptr || (*name == state.checkedMapping && state.checkedRebuild == runtime().rebuilds)) {
        return;
    }
    state.checkedMapping = *name;
    state.checkedRebuild = runtime().rebuilds;
    completeUnbound(client);
}

static void release(ActionSlot const& slot, ::IClientInstance& client, ActionState& state) {
    if (std::exchange(state.forwarded, false)) {
        forward(slot, client, false);
    }
    if (!state.active || state.latched) {
        return;
    }
    state.active     = false;
    auto const& when = slot.holder.getDefinition().trigger;
    if (std::holds_alternative<client::trigger::Release>(when)) {
        trigger(slot, client, state);
    } else if (
        auto const* tap = std::get_if<client::trigger::Tap>(&when); tap && now() - state.pressedAt <= tap->within
    ) {
        trigger(slot, client, state);
    }
    raise(InputEventId::Completed, slot, client, state);
}

static void pressed(std::size_t action, ::IClientInstance& client, Binding binding, client::KeyCombo keys) {
    auto const& slot     = InputIndex::get().actions()[action];
    auto&       local    = stateOf(client);
    auto&       state    = local.action(action);
    auto const  dispatch = std::exchange(state.dispatch, false) || slot.holder.getDefinition().whileTyping;
    if (InputIndex::get().contextOf(slot).priority != 0 && !local.contextActive(slot.context)) {
        return;
    }
    if (!state.held.press(binding, keys) || !dispatch || !ownerEnabled(slot)) {
        return;
    }
    state.forwarded = forward(slot, client, true);
    if (state.latched) {
        complete(slot, client, state);
        return;
    }
    auto const pressedAt = now();
    auto const device    = binding == Binding::Gamepad ? ::InputMode::GamePad : ::InputMode::Mouse;
    if (toggled(slot, device)) {
        state.active    = true;
        state.triggered = false;
        state.pressedAt = pressedAt;
        latch(local, state, device);
        raise(InputEventId::Started, slot, client, state);
        trigger(slot, client, state);
        return;
    }
    state.active    = true;
    state.triggered = false;
    state.pressedAt = pressedAt;
    raise(InputEventId::Started, slot, client, state);
    auto const& when = slot.holder.getDefinition().trigger;
    if (std::holds_alternative<client::trigger::Press>(when)) {
        trigger(slot, client, state);
    } else if (auto const* doubleTap = std::get_if<client::trigger::DoubleTap>(&when)) {
        if (state.awaitingSecond && pressedAt - state.lastTapAt <= doubleTap->within) {
            state.awaitingSecond = false;
            trigger(slot, client, state);
        } else {
            state.awaitingSecond = true;
            state.lastTapAt      = pressedAt;
        }
    }
}

static void released(std::size_t action, ::IClientInstance& client, Binding binding, client::KeyCombo keys) {
    auto& state = stateOf(client).action(action);
    if (state.held.release(binding, keys)) {
        release(InputIndex::get().actions()[action], client, state);
    }
}

static void releasedModifier(::IClientInstance& client, client::Modifier modifier) {
    auto const actions = InputIndex::get().actions();
    auto&      states  = stateOf(client).states;
    for (std::size_t i = 0; i < states.size() && i < actions.size(); ++i) {
        if (states[i].held.releaseModifier(modifier)) {
            release(actions[i], client, states[i]);
        }
    }
}

static void tickActions(::ClientInstance& client) {
    auto& local = stateOf(client);
    rememberFactory(client, local);
    completeUnboundOnChange(client, local);
    auto const time    = now();
    auto const actions = InputIndex::get().actions();
    auto&      states  = local.states;
    for (std::size_t i = 0; i < states.size() && i < actions.size(); ++i) {
        auto&       state = states[i];
        auto const& when  = actions[i].holder.getDefinition().trigger;
        if (auto const* hold = std::get_if<client::trigger::Hold>(&when);
            hold && state.active && !state.triggered && time - state.pressedAt >= hold->after) {
            trigger(actions[i], client, state);
        }
        if (auto const* doubleTap = std::get_if<client::trigger::DoubleTap>(&when);
            doubleTap && state.awaitingSecond && time - state.lastTapAt > doubleTap->within) {
            state.awaitingSecond = false;
        }
        if (state.latched && !toggled(actions[i], *state.latched)) {
            if (!state.held.empty()) {
                unlatch(local, state);
            } else {
                complete(actions[i], client, state);
            }
        }
    }
}

static void rebuildMappings(::IClientInstance& client) {
    auto* input = client.getInput();
    if (input == nullptr) {
        return;
    }
    std::optional<std::string>    top;
    std::optional<::InputMapping> previous;
    if (auto const* name = topMappingName(client)) {
        top = *name;
        if (auto const* mapping = input->mMappingFactory->getMapping(*top)) {
            previous.emplace(*mapping);
        }
    }
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const owner{::Bedrock::NonOwnerPointer<::IClientInstance>{client}};
    input->onConfigChanged(::Config::createConfig(owner));
    if (!previous) {
        return;
    }
    if (auto const* mapping = input->mMappingFactory->getMapping(*top)) {
        ::InputHandler& handler = input->mInputHandler;
        handler._handleMappingChange(mapping, &*previous, client.getControllerId());
    }
}

static bool hasCombination(::IClientInstance& client, std::size_t context) {
    auto const layout = client.getOptions().getCurrentKeyboardRemapping();
    if (!layout) {
        return false;
    }
    auto const kind = layoutKindOf(layout->mKeymappings);
    return std::ranges::any_of(InputIndex::get().actions(), [&](ActionSlot const& slot) {
        return slot.context == context && std::ranges::any_of(keysOf(*layout, slot), [&](int key) {
                   return modifiersOf(kind, slot, key) != client::Modifier::None;
               });
    });
}

static bool needsRebuild(::IClientInstance& client, std::size_t context) {
    return InputIndex::get().contexts()[context].priority > 0 || hasCombination(client, context);
}

static void resetClient(::ClientInstance& client) {
    auto&      state   = stateOf(client);
    auto const actions = InputIndex::get().actions();
    auto&      states  = state.states;
    for (std::size_t i = 0; i < states.size() && i < actions.size(); ++i) {
        if (std::exchange(states[i].forwarded, false)) {
            forward(actions[i], client, false);
        }
    }
    completeActions(client, [](ActionSlot const&, ActionState const&) { return true; });
    auto const& flags   = state.contexts;
    auto        rebuild = false;
    for (std::size_t context = 0; context < flags.size(); ++context) {
        rebuild = rebuild || (flags[context] && needsRebuild(client, context));
    }
    state.reset();
    if (rebuild) {
        rebuildMappings(client);
    }
}

static void listenToClients() {
    auto& bus = event::EventBus::getInstance();
    bus.emplaceListener<event::BeforeClientUpdateEvent>([](event::BeforeClientUpdateEvent& event) {
        tickActions(event.self());
    });
    bus.emplaceListener<event::ClientExitLevelEvent>([](event::ClientExitLevelEvent& event) {
        resetClient(event.self());
    });
    installInputTokens();
}

static void listen(
    ::InputHandler&    handler,
    std::string const& button,
    std::size_t        action,
    Binding            binding,
    client::KeyCombo   keys = {}
) {
    handler.registerButtonDownHandler(
        button,
        [action](::FocusImpact, ::IClientInstance& client) { stateOf(client).action(action).dispatch = true; },
        true
    );
    handler.registerButtonDownHandler(
        button,
        [action, binding, keys](::FocusImpact, ::IClientInstance& client) { pressed(action, client, binding, keys); },
        false
    );
    handler.registerButtonUpHandler(
        button,
        [action, binding, keys](::FocusImpact, ::IClientInstance& client) { released(action, client, binding, keys); },
        false
    );
}

void registerNewHandlers() {
    auto& state = runtime().buttons;
    auto* owner = state.owner.get();
    if (!owner) {
        return;
    }
    auto const& index   = InputIndex::get();
    auto const  actions = index.actions();
    if (actions.empty()) {
        return;
    }
    if (!std::exchange(runtime().listening, true)) {
        listenToClients();
    }
    auto& handler = *owner->mInputHandler;
    for (; state.registered < actions.size(); ++state.registered) {
        auto const action = state.registered;
        for (auto const& [name, binding] : ActionButtons) {
            listen(handler, actions[action].*name, action, binding);
        }
    }
    auto const combinations = index.combinations();
    for (; state.registeredCombinations < combinations.size(); ++state.registeredCombinations) {
        auto const& combo = combinations[state.registeredCombinations];
        listen(handler, combo.button, combo.action, Binding::Combination, combo.keys);
        handler.registerButtonUpHandler(
            combo.source,
            [action = combo.action, keys = combo.keys](::FocusImpact, ::IClientInstance& client) {
                released(action, client, Binding::Combination, keys);
            },
            false
        );
    }
    if (!std::exchange(state.modifiersHeard, true)) {
        for (auto const& each : ModifierButtons) {
            handler.registerButtonUpHandler(
                std::string{each.button},
                [modifier = each.modifier](::FocusImpact, ::IClientInstance& client) {
                    releasedModifier(client, modifier);
                },
                false
            );
        }
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    RegisterInputHandlersHook,
    memory::HookPriority::Normal,
    ::MinecraftInputHandler,
    &::MinecraftInputHandler::$_registerInputHandlers,
    void
) {
    origin();
    runtime().buttons = {.owner = *this};
    registerNewHandlers();
}

void setContextFlag(::IClientInstance& client, std::size_t context, bool active) {
    auto& local = stateOf(client);
    auto& flags = local.contexts;
    if (flags.size() <= context) {
        flags.resize(context + 1);
    }
    if (flags[context] == active) {
        return;
    }
    auto const takesOver = InputIndex::get().contexts()[context].priority > 0;
    auto const rebuild   = takesOver || hasCombination(client, context);
    flags[context]       = active;
    if (!active) {
        completeActions(client, [context, takesOver](ActionSlot const& slot, ActionState const& state) {
            return slot.context == context && (!takesOver || state.latched.has_value());
        });
    }
    if (!rebuild) {
        return;
    }
    rememberFactory(client, local);
    rebuildMappings(client);
    completeUnbound(client);
}

} // namespace ll::content::core::input
