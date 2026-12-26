#include "ll/content/test/TestInput.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <functional>
#include <memory>
#include <optional>
#include <ranges>
#include <string>
#include <string_view>
#include <utility>
#include <variant>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"
#include "nlohmann/json.hpp"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/client/ClientUpdateEvent.h"
#include "ll/api/input/KeyRegistry.h"
#include "ll/api/io/FileUtils.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/service/TargetedBedrock.h"

#include "ll/content/core/input/InputDispatch.h"
#include "ll/content/test/ContentMessages.h"
#include "ll/content/test/KeyboardFeed.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestMod.h"

#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/Config.h"
#include "mc/client/gui/screens/interfaces/ISceneStack.h"
#include "mc/client/input/ClientInputHandler.h"
#include "mc/client/input/ClientInputMappingFactory.h"
#include "mc/client/input/DuplicateKey.h"
#include "mc/client/input/GamePadRemappingLayout.h"
#include "mc/client/input/KeyboardRemappingLayout.h"
#include "mc/client/input/KeyboardType.h"
#include "mc/client/input/Keymapping.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/input/VanillaClientInputMappingFactory.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/client/settings/ActionComponent.h"
#include "mc/client/settings/BannerComponent.h"
#include "mc/client/settings/BooleanComponent.h"
#include "mc/client/settings/GroupInfoComponent.h"
#include "mc/client/settings/IOptionsDataProvider.h"
#include "mc/client/settings/IRegistry.h"
#include "mc/client/settings/NumberComponent.h"
#include "mc/client/settings/OptionComponent.h"
#include "mc/client/settings/OptionData.h"
#include "mc/client/settings/SettingsType.h"
#include "mc/client/settings/StringComponent.h"
#include "mc/client/settings/TextComponent.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/deps/input/ChordButtonMapping.h"
#include "mc/deps/input/GameControllerButtonBinding.h"
#include "mc/deps/input/GameControllerInputMapping.h"
#include "mc/deps/input/InputEvent.h"
#include "mc/deps/input/InputEventQueue.h"
#include "mc/deps/input/InputHandler.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/Keyboard.h"
#include "mc/deps/input/KeyboardAction.h"
#include "mc/deps/input/KeyboardInputMapping.h"
#include "mc/deps/input/KeyboardKeyBinding.h"
#include "mc/deps/input/MouseButtonBinding.h"
#include "mc/deps/input/MouseInputMapping.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/FocusImpact.h"
#include "mc/deps/input/enums/InputEventType.h"
#include "mc/deps/input/enums/RawInputType.h"
#include "mc/locale/I18n.h"
#include "mc/locale/Localization.h"

namespace ll::content::test {

using namespace client;

template <InputCounts TestInput::* Counts>
struct CountEvents {
    void onStarted(InputActionContext const&) const { ++(testInput().*Counts).started; }

    void onTriggered(InputActionContext const&) const { ++(testInput().*Counts).triggered; }

    void onCompleted(InputActionContext const&) const { ++(testInput().*Counts).completed; }
};

struct ToolbeltEvents : CountEvents<&TestInput::toolbeltCounts> {
    void onStarted(InputActionContext const& context) const {
        CountEvents::onStarted(context);
        pressButton(context.client, "button.llc-test.growth-probe");
    }

    void onCompleted(InputActionContext const& context) const {
        CountEvents::onCompleted(context);
        testInput().triggeredWhenCompleted = context.triggered ? 1 : 0;
    }
};

TestInput& testInput() {
    static TestInput instance;
    return instance;
}

static constexpr std::string_view SharedDefault = "key.llc-test.shared-default";

static constexpr std::string_view ToggleSectionTitle = "options.sneakOption.toggle.name";

static constexpr std::string_view PlayerBoundKey = "llc-test.player-bound";

static constexpr std::string_view FixedRowKey = "llc-test.fixed-row";

static constexpr int PlayerBoundCode = 'V';

static thread_local bool creatingTemplates = false;

static std::optional<bool> gameplayOnBeforeMappings;

static void bindAsThePlayerDid(::IOptionRegistry& options) {
    auto const standard = options.getKeyboardRemappingByType(::KeyboardType::Standard);
    if (standard && standard->mDefaultMappings.empty()) {
        standard->setMapping(fmt::format("key.{}", PlayerBoundKey), std::vector<int>{PlayerBoundCode});
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    EarlyTemplatesHook,
    memory::HookPriority::Highest,
    ::VanillaClientInputMappingFactory,
    &::VanillaClientInputMappingFactory::$createInputMappingTemplates,
    void,
    ::IOptionRegistry& options
) {
    static bool first = true;
    if (auto const client = service::getClientInstance(); client && std::exchange(first, false)) {
        gameplayOnBeforeMappings = isActive(*client, gameplayContext());
    }
    bindAsThePlayerDid(options);
    auto const previous = std::exchange(creatingTemplates, true);
    origin(options);
    creatingTemplates = previous;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    SharedDefaultHook,
    memory::HookPriority::High,
    ::RemappingLayout,
    &::RemappingLayout::assignDefaultMapping,
    void,
    std::vector<::Keymapping>&& defaults
) {
    if (creatingTemplates) {
        defaults.emplace_back(std::string{SharedDefault}, std::vector<int>{0}, true, false);
    }
    origin(std::move(defaults));
}

void registerInputActions() {
    captureLogs();
    auto& test    = testInput();
    test.casting  = test.contexts.add("casting", InputContext{.priority = 1});
    test.takeover = test.contexts.add("takeover", InputContext{.priority = 1});
    test.contexts.add("unmapped", InputContext{.mappings = {"llc_test_no_such_mapping"}, .priority = 1});
    test.takeoverKey   = test.actions.add("takeover_key", InputAction{.context = test.takeover, .keyboard = {{'J'}}});
    test.takeoverChord = test.actions.add(
        "takeover_chord",
        InputAction{.context = test.takeover, .keyboard = {{'U', Modifier::Control}}}
    );
    test.aim = test.actions.add(
        "aim",
        InputAction{
            .context  = test.casting,
            .gamepad  = {GamepadButton::DpadUp},
            .behavior = CountEvents<&TestInput::aimCounts>{},
        }
    );
    test.castFocus = test.actions.add("cast_focus", InputAction{.context = test.casting, .keyboard = {{'G'}}});
    test.toolbelt  = test.actions.add(
        "toolbelt",
        InputAction{
            .keyboard = {{'G'}},
            .behavior = ToolbeltEvents{},
        }
    );
    test.castSpell = test.actions.add(
        "cast_spell",
        InputAction{
            .keyboard = {{'U', Modifier::Control}},
            .trigger  = trigger::Release{},
            .behavior = CountEvents<&TestInput::castSpellCounts>{},
        }
    );
    test.toggleProbe = test.actions.add(
        "toggle_probe",
        InputAction{
            .keyboard   = {{'J'}},
            .toggleable = true,
            .section    = std::string{ToggleSectionTitle},
            .behavior   = CountEvents<&TestInput::toggleCounts>{},
        }
    );
    test.profileProbe = test.actions.add("profile_probe", InputAction{.keyboard = {{'P'}}});
    test.gameNamed = test.hotbarActions.add("1", InputAction{.behavior = CountEvents<&TestInput::gameNamedCounts>{}});
    ::ll::input::KeyRegistry::getInstance().getOrCreateKey("llc-test.ll-input-key", {0}, true, {});
    test.llInputNamed =
        test.actions.add("ll_input_key", InputAction{.behavior = CountEvents<&TestInput::llInputNamedCounts>{}});
    test.sameName = test.actions.add("same_name", InputAction{.behavior = CountEvents<&TestInput::sameNameCounts>{}});
    test.sameNameAgain =
        test.actions.add("same-name", InputAction{.behavior = CountEvents<&TestInput::sameNameAgainCounts>{}});
    test.resetProbe  = test.actions.add("reset_probe", InputAction{.keyboard = {{'K', Modifier::Control}}});
    test.growthProbe = test.actions.add("growth_probe", InputAction{});
    test.holdProbe   = test.actions.add(
        "hold_probe",
        InputAction{
            .keyboard = {{'O'}, {'I', Modifier::Alt}, {'N', Modifier::Control}},
            .behavior = CountEvents<&TestInput::holdCounts>{}
    }
    );
    test.contentLogProbe = test.actions.add("content_log_probe", InputAction{.keyboard = {{'H', Modifier::Control}}});
    test.speechProbe     = test.actions.add("speech_probe", InputAction{.keyboard = {{'B', Modifier::Control}}});
    test.below           = test.contexts.add("below", InputContext{.priority = -1});
    test.belowProbe =
        test.actions.add("below_probe", InputAction{.context = test.below, .keyboard = {{'B', Modifier::Control}}});
    test.belowKey = test.actions.add(
        "below_key",
        InputAction{.context = test.below, .keyboard = {{'K'}}, .behavior = CountEvents<&TestInput::belowKeyCounts>{}}
    );
    test.unboundProbe = test.actions.add("unbound_probe", InputAction{.keyboard = {{'L'}}});
    ::ll::input::KeyRegistry::getInstance().getOrCreateKey("llc-test.ll-taken-key", {'M'}, true, {});
    test.takeoverLlKey =
        test.actions.add("takeover_ll_key", InputAction{.context = test.takeover, .keyboard = {{'M'}}});
    auto const textMappings = test.contexts.add("text_mappings", InputContext{.mappings = {"screenTextInputOnly"}});
    test.textTakeover = test.contexts.add("text_takeover", InputContext{.mappingsFrom = textMappings, .priority = 1});
    test.textTakeoverKey =
        test.actions.add("text_takeover_key", InputAction{.context = test.textTakeover, .keyboard = {{'H'}}});
    test.gazeTakeover =
        test.contexts.add("gaze_takeover", InputContext{.mappings = {"screenGazeController"}, .priority = 1});
    test.gazeTakeoverKey =
        test.actions.add("gaze_takeover_key", InputAction{.context = test.gazeTakeover, .keyboard = {{'H'}}});
    test.gameKeyProbe  = test.actions.add("game_key_probe", InputAction{.keyboard = {{'Q'}}});
    test.chordKeyProbe = test.actions.add("chord_key_probe", InputAction{.keyboard = {{'C'}}});
    test.mouseProbe    = test.actions.add(
        "mouse_probe",
        InputAction{.keyboard = {{mouseButton(6)}}, .behavior = CountEvents<&TestInput::mouseCounts>{}}
    );
    test.holdShort = test.actions.add(
        "hold_short",
        InputAction{
            .trigger  = trigger::Hold{.after = std::chrono::milliseconds{500}},
            .behavior = CountEvents<&TestInput::holdShortCounts>{},
        }
    );
    test.holdLong = test.actions.add(
        "hold_long",
        InputAction{
            .trigger  = trigger::Hold{.after = std::chrono::seconds{2}},
            .behavior = CountEvents<&TestInput::holdLongCounts>{},
        }
    );
    test.tapProbe = test.actions.add(
        "tap_probe",
        InputAction{
            .trigger  = trigger::Tap{.within = std::chrono::milliseconds{300}},
            .behavior = CountEvents<&TestInput::tapCounts>{},
        }
    );
    test.doubleTapProbe = test.actions.add(
        "double_tap_probe",
        InputAction{
            .trigger  = trigger::DoubleTap{.within = std::chrono::milliseconds{300}},
            .behavior = CountEvents<&TestInput::doubleTapCounts>{},
        }
    );
    test.typingProbe = test.actions.add(
        "typing_probe",
        InputAction{.whileTyping = true, .behavior = CountEvents<&TestInput::typingCounts>{}}
    );
    test.typingBlocked =
        test.actions.add("typing_blocked", InputAction{.behavior = CountEvents<&TestInput::typingBlockedCounts>{}});
    test.dropCombination = test.actions.add("drop_combination", InputAction{.keyboard = {{'Q', Modifier::Control}}});
    test.fullDropCombination =
        test.actions.add("full_drop_combination", InputAction{.keyboard = {{'Z', Modifier::Control}}});
    test.repeatedKey = test.actions.add(
        "repeated_key",
        InputAction{
            .keyboard = {{'Y'}, {'Y', Modifier::Control}}
    }
    );
    test.sharedDefault    = test.actions.add("shared_default", InputAction{});
    test.combinationProbe = test.actions.add("combination_probe", InputAction{});
    test.untitledToggle =
        test.actions.add("untitled_toggle", InputAction{.toggleable = true, .section = "llc_test.untitled_section"});
    ::ll::input::KeyRegistry::getInstance().getOrCreateKey(PlayerBoundKey, {}, true, {});
    ::ll::input::KeyRegistry::getInstance().getOrCreateKey(FixedRowKey, {}, false, {});
    test.yieldProbe   = test.actions.add("yield_probe", InputAction{.keyboard = {{PlayerBoundCode}}});
    test.restoreProbe = test.actions.add("restore_probe", InputAction{});
    test.fixedKeyProbe =
        test.actions.add("fixed_key_probe", InputAction{.keyboard = {{static_cast<int>(::Keyboard::Tab)}}});
    test.chordSourceProbe = test.actions.add("chord_source_probe", InputAction{.keyboard = {{'H'}}});
    test.mouseCombinationProbe =
        test.actions.add("mouse_combination_probe", InputAction{.keyboard = {{mouseButton(2), Modifier::Control}}});
    test.screenKeyProbe = test.actions.add(
        "screen_key_probe",
        InputAction{.context = screenContext(), .keyboard = {{static_cast<int>(::Keyboard::F5)}}}
    );
}

static std::filesystem::path contentConfigDir() {
    auto const content = mod::ModManagerRegistry::getInstance().getMod("LeviLaminaContent");
    return content ? content->getConfigDir() : std::filesystem::path{};
}

static constexpr std::string_view CorruptProfile = R"({"version": 1, "actions": {)";

void writeInputProfile(bool corrupt) {
    auto const dir = contentConfigDir();
    if (dir.empty()) {
        return;
    }
    std::filesystem::create_directories(dir);
    static_cast<void>(
        file_utils::writeFile(dir / "input.json", corrupt ? CorruptProfile : R"({"version": 1, "actions": {
    "key.llc-test.toggle-probe": {"toggle": {"keyboard": true}},
    "key.llc-test.profile-probe": {"standard": {"modifiers": [{"key": 80, "modifiers": 2}]}},
    "key.llc-test.reset-probe": {"standard": {"modifiers": [{"key": 75, "modifiers": 4}]}},
    "key.llc-test.unbound-probe": {"standard": {"keys": []}},
    "key.llc-test.restore-probe": {"standard": {"keys": [86]}}
}})")
    );
}

static nlohmann::json saved(std::string const& pointer) {
    auto const content = file_utils::readFile(contentConfigDir() / "input.json");
    auto const json    = content ? nlohmann::json::parse(*content, nullptr, false) : nlohmann::json{};
    nlohmann::json::json_pointer const path{pointer};
    return json.is_object() && json.contains(path) ? json.at(path) : nlohmann::json{};
}

static std::vector<int> defaultKeys(::RemappingLayout const& layout, std::string_view action) {
    for (auto const& mapping : layout.mDefaultMappings) {
        if (mapping.mAction == action) {
            return mapping.mKeys;
        }
    }
    return {};
}

static void sendButton(::IClientInstance& client, std::string const& button, bool down, bool suspended = false) {
    auto&      handler  = client.getInput()->mInputHandler;
    auto&      handlers = down ? handler.mButtonDownHandlerMap : handler.mButtonUpHandlerMap;
    auto const id       = ::StringHash{button}.hash();
    auto [begin, end]   = handlers.equal_range(id);
    for (auto it = begin; it != end; ++it) {
        if (!suspended || !it->second.first) {
            it->second.second(::FocusImpact::Neutral, client);
        }
    }
}

void pressButton(::IClientInstance& client, std::string const& button) {
    sendButton(client, button, true);
    sendButton(client, button, false);
}

static void expectCounts(Checks& checks, InputCounts const& counts, std::string_view name) {
    checks.expectEqual(counts.started, 1, fmt::format("{}: started", name));
    checks.expectEqual(counts.triggered, 1, fmt::format("{}: triggered", name));
    checks.expectEqual(counts.completed, 1, fmt::format("{}: completed", name));
}

static ::InputMapping const* mappingOf(::IClientInstance& client, std::string const& name) {
    auto* input = client.getInput();
    return input != nullptr ? input->mMappingFactory->getMapping(name) : nullptr;
}

static ::InputMapping const* gameplayMapping(::IClientInstance& client) { return mappingOf(client, "gamePlayNormal"); }

static std::ptrdiff_t keyBindings(::InputMapping const* mapping, std::string_view button, int key) {
    if (mapping == nullptr) {
        return 0;
    }
    return std::ranges::count_if(mapping->keyboardMapping.keyBindings, [&](::KeyboardKeyBinding const& binding) {
        return binding.buttonName == button && binding.keyNum == key;
    });
}

static bool bindsKey(::InputMapping const* mapping, std::string_view button, int key) {
    return keyBindings(mapping, button, key) > 0;
}

static void refreshInputConfig(::ClientInstance& client) {
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const owner{::Bedrock::NonOwnerPointer<::IClientInstance>{client}};
    client.getInput()->onConfigChanged(::Config::createConfig(owner));
}

static bool hasChord(::InputMapping const& mapping, std::string_view button, std::string_view source) {
    auto const combination = std::string{button} + ":combination:";
    return std::ranges::any_of(mapping.chordButtonMapping, [&](::ChordButtonMapping const& chord) {
        return chord.generatedButtonName.starts_with(combination)
            && std::ranges::find(chord.sourceButtonNames, source) != chord.sourceButtonNames.end();
    });
}

template <class Body>
static void withInputMode(::IClientInstance& client, ::InputMode mode, Body&& body) {
    ::InputHandler& handler = client.getInput()->mInputHandler;
    auto const      state   = handler.mPerIdState.find(client.getControllerId());
    if (state == handler.mPerIdState.end()) {
        body();
        return;
    }
    auto const previous = std::exchange(state->second.mCurrentInputMode, mode);
    body();
    state->second.mCurrentInputMode = previous;
}

static void checkNextFrame(Checks& checks, std::string group, std::function<void(Checks&)> check) {
    checks.expectLater(group);
    auto const id       = std::make_shared<event::ListenerId>();
    auto const listener = event::EventBus::getInstance().emplaceListener<event::AfterClientUpdateEvent>(
        [&checks, group, check = std::move(check), id](event::AfterClientUpdateEvent&) mutable {
            auto run = std::exchange(check, {});
            if (!run) {
                return;
            }
            if (event::EventBus::getInstance().removeListener<event::AfterClientUpdateEvent>(*id)) {
                run(checks);
            } else {
                checks.expect(false, fmt::format("{}: the next-frame listener is removed", group));
            }
            checks.ran(group);
        }
    );
    if (listener == nullptr) {
        checks.expect(false, fmt::format("{}: the check waits for the next frame", group));
        checks.ran(group);
        return;
    }
    *id = listener->getId();
}

template <class Queue>
struct QueueAccess : Queue {
    static typename Queue::container_type const& of(Queue const& queue) { return queue.*&QueueAccess::c; }
};

template <class Queue>
static typename Queue::container_type const& containerOf(Queue const& queue) {
    return QueueAccess<Queue>::of(queue);
}

static void checkHeldButtonOnSwitch(Checks& checks, ::ClientInstance& client) {
    auto&           test       = testInput();
    ::InputHandler& handler    = client.getInput()->mInputHandler;
    auto const      controller = client.getControllerId();
    auto const      state      = handler.mPerIdState.find(controller);
    if (state == handler.mPerIdState.end()) {
        checks.skip("input: a held key when a mode takes it", "the game tracks no input for this client");
        return;
    }
    auto&       held     = state->second.mButtonsDown;
    auto const& queue    = handler.mInputEventQueue->mQueue;
    auto const  toolbelt = ::StringHash{"button.llc-test.toolbelt"}.hash();
    auto const  queued   = queue.size();
    held.insert(toolbelt);
    setActive(client, test.casting, true);
    auto const& events   = containerOf(queue);
    auto        released = false;
    for (std::size_t index = queued; index < events.size(); ++index) {
        auto const& event = events[index];
        released          = released
                         || (event.type == ::InputEventType::Button && event.data.button.id == toolbelt
                             && event.data.button.state == ::ButtonState::Up);
    }
    held.erase(toolbelt);
    setActive(client, test.casting, false);
    checks.expect(released, "input: switching on a mode that takes a held key releases the game action the key had");
}

static void checkProfile(Checks& checks, ::ClientInstance& client, ::InputMapping const& mapping, bool corrupt) {
    auto&      test   = testInput();
    auto const backup = contentConfigDir() / "input.json.corrupt";
    withInputMode(client, ::InputMode::GamePad, [&] { pressButton(client, "button.llc-test.toggle-probe"); });
    if (corrupt) {
        checks.expect(
            file_utils::readFile(backup) == CorruptProfile,
            "input: a profile that doesn't read is kept aside as input.json.corrupt"
        );
        checks.expect(
            !hasChord(mapping, "button.llc-test.profile-probe", "button.shift"),
            "input: with an unreadable profile an action keeps its default keys"
        );
        expectCounts(checks, test.toggleCounts, "input: with an unreadable profile a toggleable action is held");
        return;
    }
    checks.expect(!std::filesystem::exists(backup), "input: a readable profile isn't set aside");
    checks.expect(
        hasChord(mapping, "button.llc-test.profile-probe", "button.shift"),
        "input: a modifier saved in the profile becomes one of the game's chords"
    );
    checks.expect(
        isActive(client, test.toggleProbe),
        "input: a key of an action toggled for the keyboard switches it on, whatever the client's input mode"
    );
    checks.expectEqual(test.toggleCounts.started, 1, "input: a toggled action starts on the first press");
    checks.expectEqual(test.toggleCounts.triggered, 1, "input: a toggled action triggers on the first press");
    checks.expectEqual(test.toggleCounts.completed, 0, "input: a toggled action doesn't complete on release");
    setActive(client, test.takeover, true);
    checks.expect(
        !isActive(client, test.toggleProbe) && test.toggleCounts.completed == 1,
        "input: a mode that takes the key of a switched-on action switches the action off"
    );
    setActive(client, test.takeover, false);
    pressButton(client, "button.llc-test.toggle-probe");
    checks.expect(isActive(client, test.toggleProbe), "input: the action switches on again once the mode is off");
    pressButton(client, "button.llc-test.toggle-probe");
    checks.expect(!isActive(client, test.toggleProbe), "input: the second press switches a toggled action off");
    checks.expectEqual(test.toggleCounts.completed, 2, "input: a toggled action completes on the second press");
}

static void checkModeCombination(Checks& checks, ::ClientInstance& client) {
    auto const& test = testInput();
    setActive(client, test.takeover, true);
    auto const* mapping = gameplayMapping(client);
    checks.expect(
        mapping != nullptr && hasChord(*mapping, "button.llc-test.takeover-chord", "button.control")
            && !hasChord(*mapping, "button.llc-test.cast-spell", "button.control"),
        "input: a mode's key combination takes over the same combination of a lower-priority action"
    );
    checks.expect(
        bindsKey(mapping, "button.llc-test.takeover-ll-key", 'M')
            && !bindsKey(mapping, "button.llc-test.ll-taken-key", 'M'),
        "input: a mode takes over a key it shares with a key of ll::input"
    );
    setActive(client, test.takeover, false);
    mapping = gameplayMapping(client);
    checks.expect(
        mapping != nullptr && hasChord(*mapping, "button.llc-test.cast-spell", "button.control"),
        "input: the lower-priority action gets its key combination back once the mode is off"
    );
    checks.expect(
        bindsKey(mapping, "button.llc-test.ll-taken-key", 'M'),
        "input: the key of ll::input gets its key back once the mode is off"
    );
}

static void checkBuiltOnceTakeover(Checks& checks, ::ClientInstance& client) {
    auto const& test = testInput();
    checks.expect(
        isActive(client, test.textTakeover.getDefinition().mappingsFrom.getHolder())
            && !isActive(client, test.textTakeover),
        "input: mappingsFrom shares a mapping without inheriting its always-on priority"
    );
    setActive(client, test.textTakeover, true);
    auto const* mapping = mappingOf(client, "screenTextInputOnly");
    checks.expect(
        bindsKey(mapping, "button.llc-test.text-takeover-key", 'H')
            && !bindsKey(mapping, "button.content_log_history", 'H'),
        "input: a mode naming a mapping the game builds only once takes over the game's key there"
    );
    setActive(client, test.textTakeover, false);
    mapping = mappingOf(client, "screenTextInputOnly");
    checks.expect(
        keyBindings(mapping, "button.content_log_history", 'H') == 1
            && !bindsKey(mapping, "button.llc-test.text-takeover-key", 'H'),
        "input: the game's key in a mapping it builds only once comes back once the mode is off"
    );
}

static void checkGamepadOnlyRebuildTakeover(Checks& checks, ::ClientInstance& client) {
    auto const& test = testInput();
    setActive(client, test.gazeTakeover, true);
    auto const* mapping = mappingOf(client, "screenGazeController");
    checks.expect(
        bindsKey(mapping, "button.llc-test.gaze-takeover-key", 'H')
            && !bindsKey(mapping, "button.content_log_history", 'H'),
        "input: a mode naming a mapping the game rebuilds only for the gamepad takes over the game's key there"
    );
    setActive(client, test.gazeTakeover, false);
    mapping = mappingOf(client, "screenGazeController");
    checks.expect(
        keyBindings(mapping, "button.content_log_history", 'H') == 1
            && !bindsKey(mapping, "button.llc-test.gaze-takeover-key", 'H'),
        "input: the game's key in a mapping rebuilt only for the gamepad comes back as soon as the mode is off"
    );
}

static void checkRebindUnderMode(Checks& checks, ::ClientInstance& client, ::KeyboardRemappingLayout& keyboard) {
    auto const& test       = testInput();
    auto const  previous   = keyboard.getKeymappingByAction("key.drop").mKeys;
    auto const  onPrevious = [&](::InputMapping const* mapping) {
        return std::ranges::any_of(previous, [&](int key) { return bindsKey(mapping, "button.drop", key); });
    };
    setActive(client, test.takeover, true);
    keyboard.setMappingWithRawInput("key.drop", 'J', ::RawInputType::Keyboard);
    refreshInputConfig(client);
    auto const* mapping = gameplayMapping(client);
    checks.expect(
        bindsKey(mapping, "button.llc-test.takeover-key", 'J') && !bindsKey(mapping, "button.drop", 'J')
            && !onPrevious(mapping),
        "input: a game key rebound onto the key of a switched-on mode leaves its old key and goes to the mode"
    );
    setActive(client, test.takeover, false);
    mapping = gameplayMapping(client);
    checks.expect(
        keyBindings(mapping, "button.drop", 'J') == 1 && !onPrevious(mapping),
        "input: a game key rebound while a mode is on keeps its new key once the mode is off"
    );
    keyboard.setMapping("key.drop", previous);
    refreshInputConfig(client);
}

static void checkNameCollisions(Checks& checks, ::ClientInstance& client, ::RemappingLayout const& keyboard) {
    auto const& test = testInput();
    pressButton(client, "button.hotbar.1");
    checks.expectEqual(
        test.gameNamedCounts.started,
        0,
        "input: an action named like one of the game's isn't added, so the game's button doesn't run it"
    );
    checks.expectEqual(
        defaultKeys(keyboard, "key.hotbar.1"),
        std::vector<int>{'1'},
        "input: the game's action keeps its default key when a mod action takes its name"
    );
    checks.expectEqual(
        std::ranges::count_if(
            keyboard.mDefaultMappings,
            [](::Keymapping const& mapping) { return mapping.mAction == "key.hotbar.1"; }
        ),
        std::ptrdiff_t{1},
        "input: the game's action is the only default mapping of its name"
    );
    pressButton(client, "button.llc-test.ll-input-key");
    checks
        .expectEqual(test.llInputNamedCounts.started, 0, "input: an action named like a key of ll::input isn't added");
    pressButton(client, "button.llc-test.same-name");
    checks.expect(
        test.sameNameCounts.started == 1 && test.sameNameAgainCounts.started == 0,
        "input: of two actions with the same name in the game only the first is added"
    );
    checks.expect(
        !testLogMessages(
             messages::InputActionNameTaken,
             {"llc_test:same-name", "key.llc-test.same-name", "llc_test:same_name"}
        )
             .empty(),
        "input: the mod's log names the earlier action whose name in the game an action takes"
    );
}

static void checkLayoutCombinations(Checks& checks, ::IOptionRegistry& options) {
    auto const standard = options.getKeyboardRemappingByType(::KeyboardType::Standard);
    auto const full     = options.getKeyboardRemappingByType(::KeyboardType::FullKeyboard);
    if (!standard || !full || defaultKeys(*standard, "key.drop") != std::vector<int>{'Q'}
        || defaultKeys(*full, "key.drop") != std::vector<int>{'Z'}) {
        checks.skip(
            "input: each keyboard layout settles default key combinations by its own keys",
            "the game doesn't drop with Q on the standard keyboard layout and Z on the full one"
        );
        return;
    }
    checks.expect(
        defaultKeys(*standard, "key.llc-test.drop-combination") == std::vector<int>{0}
            && defaultKeys(*full, "key.llc-test.drop-combination") == std::vector<int>{'Q'},
        "input: a default key combination that drops all on the standard keyboard layout starts unbound only there"
    );
    checks.expect(
        defaultKeys(*full, "key.llc-test.full-drop-combination") == std::vector<int>{0}
            && defaultKeys(*standard, "key.llc-test.full-drop-combination") == std::vector<int>{'Z'},
        "input: a default key combination that drops all on the full keyboard layout starts unbound only there"
    );
}

static void checkDefaultReports(Checks& checks) {
    auto const key = std::to_string(static_cast<int>('Y'));
    checks.expect(
        !testLogMessages(messages::InputDefaultRepeatedStandard, {"llc_test:repeated_key", key}).empty()
            && !testLogMessages(messages::InputDefaultRepeatedFull, {"llc_test:repeated_key", key}).empty(),
        "input: the mod's log names a default dropped since an earlier default uses its key, on each keyboard layout"
    );
    auto const shared = {
        messages::InputDefaultSharedStandard,
        messages::InputDefaultSharedFull,
        messages::InputDefaultSharedGamepad,
    };
    checks.expect(
        std::ranges::all_of(
            shared,
            [](std::string_view message) {
                return !testLogMessages(message, {"llc_test:shared_default", SharedDefault}).empty();
            }
        ),
        "input: the mod's log names an action whose name another default mapping has, on each layout"
    );
}

static void checkKeyCodes(Checks& checks, ::ClientInstance& client) {
    auto& options = client.getOptions();
    if (auto const keyboard = options.getCurrentKeyboardRemapping()) {
        checks.expect(
            keyboard->_rawKeyToKey(6, ::RawInputType::MouseButton) == mouseButton(6),
            "input: mouseButton gives the key the game keeps for that mouse button"
        );
    }
    auto const& gamepad = options.getGamePadRemapping();
    auto const  trigger = [&](::TriggerIndiciesEnum index) {
        return gamepad._rawKeyToKey(static_cast<int>(index), ::RawInputType::GamepadTrigger);
    };
    checks.expect(
        trigger(::TriggerIndiciesEnum::LT) == static_cast<int>(GamepadButton::LeftTrigger)
            && trigger(::TriggerIndiciesEnum::RT) == static_cast<int>(GamepadButton::RightTrigger),
        "input: GamepadButton gives the keys the game keeps for the triggers"
    );
}

static void checkYields(Checks& checks, ::RemappingLayout const& standard, bool corruptProfile) {
    auto const bound    = [&](std::string_view action) { return standard.getKeymappingByAction(action).mKeys; };
    auto const key      = std::to_string(PlayerBoundCode);
    auto const occupant = fmt::format("key.{}", PlayerBoundKey);
    checks.expect(
        bound("key.llc-test.yield-probe") == std::vector<int>{0}
            && defaultKeys(standard, "key.llc-test.yield-probe") == std::vector<int>{PlayerBoundCode},
        "input: a new action's default key that the player bound to another action starts unbound and stays its "
        "default"
    );
    checks.expect(
        !testLogMessages(messages::InputKeyTakenStandard, {"llc_test:yield_probe", key, occupant}).empty(),
        "input: the mod's log names the action whose binding takes a new action's default key"
    );
    if (!corruptProfile) {
        checks.expect(
            bound("key.llc-test.restore-probe") == std::vector<int>{0}
                && !testLogMessages(messages::InputKeyTakenStandard, {"llc_test:restore_probe", key, occupant}).empty(),
            "input: a saved key the player bound to another action meanwhile starts unbound, and the mod's log names "
            "that action"
        );
    }
}

static void checkGameKeys(Checks& checks, ::RemappingLayout const& standard) {
    auto const tab = static_cast<int>(::Keyboard::Tab);
    checks.expect(
        defaultKeys(standard, "key.llc-test.fixed-key-probe") == std::vector<int>{0}
            && !testLogMessages(
                    messages::InputKeyTakenStandard,
                    {"llc_test:fixed_key_probe", std::to_string(tab), "button.scoreboard"}
            )
                    .empty(),
        "input: a default key the game binds on its own in a gameplay mapping, such as Tab, starts unbound, and the "
        "mod's log names the game's button"
    );
    checks.expectEqual(
        defaultKeys(standard, "key.llc-test.chord-source-probe"),
        std::vector<int>{'H'},
        "input: a default key the game binds only to start a key combination, such as the H of the content log, "
        "keeps its key"
    );
    checks.expectEqual(
        defaultKeys(standard, "key.llc-test.mouse-combination-probe"),
        std::vector<int>{0},
        "input: a default key combination of a mouse button a game action uses starts unbound, as a modifier doesn't "
        "make another mouse button"
    );
    checks.expectEqual(
        defaultKeys(standard, "key.llc-test.screen-key-probe"),
        std::vector<int>{static_cast<int>(::Keyboard::F5)},
        "input: a default key a game action uses only in other input mappings keeps its key"
    );
}

static void checkRowOrder(Checks& checks, ::RemappingLayout const& keyboard) {
    auto const  fixedRow   = fmt::format("key.{}", FixedRowKey);
    auto const  lastRow    = actionName(testInput().screenKeyProbe);
    auto const& rows       = keyboard.mKeymappings;
    std::size_t remappable = 0;
    auto        fixed      = false;
    auto        inPlace    = false;
    for (std::size_t raw = 0; raw < rows.size(); ++raw) {
        auto const& row = rows[raw];
        fixed           = fixed || (row.mAction == fixedRow && !row.isRemappable());
        inPlace         = inPlace || (row.mAction == lastRow && raw == remappable);
        if (row.isRemappable()) {
            ++remappable;
        }
    }
    checks.expect(
        fixed && inPlace,
        "input: the rows of mods' actions come before every keyboard row players can't rebind, such as one of "
        "ll::input, so the settings page rebinds the row it shows"
    );
}

static void checkContextBeforeMappings(Checks& checks) {
    static constexpr std::string_view Name =
        "input: a context of priority 0 is on before the game first builds its input mappings";
    if (!gameplayOnBeforeMappings) {
        checks.skip(Name, "there was no client when the game first built them");
        return;
    }
    checks.expect(*gameplayOnBeforeMappings, Name);
}

static ::Settings::IOptionsDataProvider*
toggleChoice(::Settings::IRegistry& registry, std::string_view page, std::string_view prefix, std::string_view reset) {
    auto const ids = registry.getSettingsGroup(page);
    if (!ids) {
        return nullptr;
    }
    auto const end =
        std::ranges::find_if(*ids, [&](::Settings::IRegistry::SettingId const& id) { return id.mId == reset; });
    if (end == ids->end()) {
        return nullptr;
    }
    for (auto const& id : std::ranges::subrange{ids->begin(), end}) {
        if (id.mType != ::Settings::SettingsType::GroupInfo || !id.mId.starts_with(prefix)
            || !registry.getSettingsGroup(id.mId)) {
            continue;
        }
        auto        setting = registry.getSetting(fmt::format("{}.key.llc-test.toggle-probe", id.mId));
        auto* const option  = setting ? std::get_if<::Settings::OptionComponent>(&setting->get()) : nullptr;
        if (option != nullptr) {
            return option->mDataProvider.get();
        }
    }
    return nullptr;
}

static std::string
sectionTitle(::Settings::IRegistry& registry, std::string_view page, std::string_view prefix, std::string_view action) {
    auto const ids = registry.getSettingsGroup(page);
    if (!ids) {
        return {};
    }
    for (auto const& id : *ids) {
        if (id.mType != ::Settings::SettingsType::GroupInfo || !id.mId.starts_with(prefix)
            || !registry.getSettingsGroup(id.mId) || !registry.getSetting(fmt::format("{}.{}", id.mId, action))) {
            continue;
        }
        auto const  setting = registry.getSetting(id.mId);
        auto const* group   = setting ? std::get_if<::Settings::GroupInfoComponent>(&setting->get()) : nullptr;
        if (group != nullptr) {
            return group->mName;
        }
    }
    return {};
}

static void checkToggleChoices(
    Checks&                           checks,
    ::ClientInstance&                 client,
    ::Settings::IOptionsDataProvider& keyboard,
    ::Settings::IOptionsDataProvider& gamepad,
    bool                              corrupt
) {
    auto const& test = testInput();
    checks.expectEqual(
        keyboard.getValue(),
        corrupt ? 0 : 1,
        "input settings: the Keyboard & Mouse choice shows the keyboard value of the profile"
    );
    checks.expectEqual(gamepad.getValue(), 0, "input settings: the Controller choice has a value of its own");
    gamepad.setValue(1);
    checks.expect(
        saved("/actions/key.llc-test.toggle-probe/toggle/gamepad") == true
            && saved("/actions/key.llc-test.toggle-probe/toggle/keyboard") == !corrupt
            && keyboard.getValue() == (corrupt ? 0 : 1),
        "input settings: choosing toggle on the Controller page saves it for the gamepad only"
    );
    keyboard.setValue(0);
    auto const before = test.toggleCounts;
    withInputMode(client, ::InputMode::GamePad, [&] { pressButton(client, "button.llc-test.toggle-probe"); });
    checks.expect(
        !isActive(client, test.toggleProbe) && test.toggleCounts.completed == before.completed + 1,
        "input settings: a key follows the Keyboard & Mouse choice even while the client is in gamepad mode"
    );
    withInputMode(client, ::InputMode::Mouse, [&] { pressButton(client, "button.llc-test.toggle-probe:gamepad"); });
    checks.expect(
        isActive(client, test.toggleProbe),
        "input settings: a gamepad button follows the Controller choice even while the client is in keyboard mode"
    );
    pressButton(client, "button.llc-test.toggle-probe:gamepad");
    gamepad.setValue(0);
    keyboard.setValue(1);
    pressButton(client, "button.llc-test.toggle-probe");
    auto const completed = test.toggleCounts.completed;
    keyboard.setValue(0);
    checkNextFrame(checks, "input settings: switching back to hold", [&client, completed](Checks& later) {
        later.expect(
            !isActive(client, testInput().toggleProbe) && testInput().toggleCounts.completed == completed + 1,
            "input settings: switching a switched-on action back to hold completes it"
        );
    });
}

static void checkResetAll(
    Checks&                           checks,
    ::ClientInstance&                 client,
    ::Settings::IRegistry&            registry,
    ::Settings::IOptionsDataProvider* keyboard,
    bool                              corrupt
) {
    auto const& test    = testInput();
    auto        setting = registry.getSetting("keyboardAndMouse.resetMappings");
    auto* const reset   = setting ? std::get_if<::Settings::ActionComponent>(&setting->get()) : nullptr;
    auto const* mapping = gameplayMapping(client);
    checks.expect(
        reset != nullptr && mapping != nullptr,
        "input settings: the Keyboard & Mouse page has its reset row"
    );
    if (reset == nullptr || mapping == nullptr) {
        return;
    }
    if (!corrupt) {
        checks.expect(
            hasChord(*mapping, "button.llc-test.reset-probe", "button.alt")
                && !hasChord(*mapping, "button.llc-test.reset-probe", "button.control"),
            "input settings: a combination saved in the profile replaces the action's default one"
        );
    }
    if (keyboard != nullptr) {
        keyboard->setValue(1);
    }
    (reset->mActionCallback)([](bool) {});
    checks.expect(
        keyboard != nullptr && keyboard->getValue() == 0
            && saved("/actions/key.llc-test.toggle-probe/toggle/keyboard") == false,
        "input settings: resetting all keyboard bindings sets the actions of mods back to holding on the keyboard"
    );
    setActive(client, test.casting, true);
    setActive(client, test.casting, false);
    mapping = gameplayMapping(client);
    checks.expect(
        mapping != nullptr && hasChord(*mapping, "button.llc-test.reset-probe", "button.control")
            && !hasChord(*mapping, "button.llc-test.reset-probe", "button.alt"),
        "input settings: resetting all keyboard bindings brings back an action's default combination"
    );
    auto const modifiers = saved("/actions/key.llc-test.reset-probe/standard/modifiers");
    checks.expect(
        modifiers.is_array() && modifiers.empty(),
        "input settings: resetting all keyboard bindings clears the combinations saved in the profile"
    );
}

static void checkSettings(Checks& checks, ::ClientInstance& client, bool corrupt) {
    auto registry = client.getSettingsRegistry();
    checks.expect(registry != nullptr, "input settings: the client builds its settings");
    if (!registry) {
        return;
    }
    auto* const keyboard =
        toggleChoice(*registry, "keyboard-and-mouse", "keyboardAndMouse.modInputs.", "keyboardAndMouse.resetMappings");
    auto* const gamepad = toggleChoice(*registry, "controller", "controller.modInputs.", "controller.resetMappings");
    checks.expect(
        keyboard != nullptr && keyboard->getOptions().size() == 2,
        "input settings: Keyboard & Mouse has a hold or toggle choice in the mod's section before its reset row"
    );
    checks.expect(
        gamepad != nullptr && gamepad->getOptions().size() == 2,
        "input settings: Controller has a hold or toggle choice in the mod's section before its reset row"
    );
    if (keyboard != nullptr && gamepad != nullptr) {
        checkToggleChoices(checks, client, *keyboard, *gamepad, corrupt);
    }
    checks.expectEqual(
        sectionTitle(*registry, "keyboard-and-mouse", "keyboardAndMouse.modInputs.", "key.llc-test.toggle-probe"),
        std::string{ToggleSectionTitle},
        "input settings: the section of an action's hold or toggle choice has the action's section key as its title"
    );
    checks.expectEqual(
        sectionTitle(*registry, "keyboard-and-mouse", "keyboardAndMouse.modInputs.", "key.llc-test.untitled-toggle"),
        TestMod::getInstance().getSelf().getName(),
        "input settings: a section whose key has no text has the mod's name as its title"
    );
    checkResetAll(checks, client, *registry, keyboard, corrupt);
}

static bool named(::Keymapping const& mapping, std::string_view action) { return mapping.mAction == action; }

static void checkLayouts(Checks& checks, ::ClientInstance& client, ::RemappingLayout const& keyboard) {
    auto const& test = testInput();
    checks.expectEqual(
        defaultKeys(keyboard, "key.llc-test.game-key-probe"),
        std::vector<int>{0},
        "input: a default key a game action uses starts unbound"
    );
    checks.expectEqual(
        defaultKeys(keyboard, "key.llc-test.chord-key-probe"),
        std::vector<int>{'C'},
        "input: a default key the game uses only in a key combination, such as copying coordinates, keeps its key"
    );
    auto const llInputKey = [](::Keymapping const& mapping) { return named(mapping, "key.llc-test.ll-taken-key"); };
    auto&      gamepad    = client.getOptions().getGamePadRemapping();
    checks.expect(
        std::ranges::any_of(keyboard.mKeymappings, llInputKey),
        "input: a key of ll::input has its row in the keyboard layout"
    );
    checks.expect(
        std::ranges::none_of(gamepad.mKeymappings, llInputKey)
            && std::ranges::none_of(gamepad.mDefaultMappings, llInputKey),
        "input: a key of ll::input has no row in the controller layout"
    );
    auto const&              templates = client.getInput()->mMappingFactory->mInputMappingTemplates;
    std::vector<std::string> unknown;
    for (auto const& context :
         {gameplayContext(),
          screenContext(),
          test.casting,
          test.takeover,
          test.below,
          test.textTakeover,
          test.textTakeover.getDefinition().mappingsFrom.getHolder(),
          test.gazeTakeover}) {
        for (auto const& mapping : context.getDefinition().mappings) {
            if (!templates.contains(mapping)) {
                unknown.push_back(mapping);
            }
        }
    }
    checks.expect(
        unknown.empty(),
        unknown.empty() ? std::string{"input: every input mapping an input context names is one of the game's"}
                        : fmt::format(
                              "input: every input mapping an input context names is one of the game's (unknown: {})",
                              fmt::join(unknown, ", ")
                          )
    );
    checks.expect(
        bindsKey(mappingOf(client, "gamePlayEmote"), "button.llc-test.toolbelt", 'G'),
        "input: the gameplay context covers each gameplay mapping of the game, the emote wheel's too"
    );
}

static void checkBindingText(Checks& checks, ::ClientInstance& client) {
    std::string text;
    withInputMode(client, ::InputMode::Mouse, [&] { text = bindingText(client, testInput().castSpell); });
    checks.expectEqual(
        text,
        ::getI18n().get("keyboard.keyName.control.short", nullptr) + " + U",
        "input: bindingText shows an action's key combination as the game's short name of Ctrl, a plus and the key"
    );
}

static bool listed(
    std::vector<::DuplicateKey> const& duplicates,
    ::RemappingLayout const&           layout,
    std::string_view                   action,
    int                                key
) {
    std::size_t remappable = 0;
    for (auto const& mapping : layout.mKeymappings) {
        if (named(mapping, action)) {
            return mapping.isRemappable() && std::ranges::any_of(duplicates, [&](::DuplicateKey const& duplicate) {
                       return duplicate.index == remappable && duplicate.key == key;
                   });
        }
        if (mapping.isRemappable()) {
            ++remappable;
        }
    }
    return false;
}

static void checkDuplicates(Checks& checks, ::RemappingLayout& keyboard) {
    static constexpr std::string_view Probe    = "key.llc-test.profile-probe";
    auto const                        previous = keyboard.getKeymappingByAction(Probe).mKeys;
    auto const                        onKey    = [&](int key) {
        keyboard.setMapping(Probe, std::vector<int>{key});
        return keyboard.generateIndicesOfDuplicates();
    };
    auto duplicates = onKey('Q');
    checks.expect(
        listed(duplicates, keyboard, Probe, 'Q') && listed(duplicates, keyboard, "key.drop", 'Q'),
        "input: an action's key that a game action uses conflicts with it"
    );
    duplicates = onKey('X');
    checks.expect(
        !listed(duplicates, keyboard, Probe, 'X') && !listed(duplicates, keyboard, "key.copyFacingCoordinates", 'X'),
        "input: an action's key that the game uses only in a key combination doesn't conflict with it"
    );
    duplicates = onKey('G');
    checks.expect(
        listed(duplicates, keyboard, Probe, 'G') && listed(duplicates, keyboard, "key.llc-test.toolbelt", 'G'),
        "input: two actions of the same priority conflict on the same key"
    );
    checks.expect(
        !listed(duplicates, keyboard, "key.llc-test.cast-focus", 'G'),
        "input: an action of another priority doesn't conflict on the same key"
    );
    keyboard.setMapping(Probe, previous);
}

template <class Body>
static void withKeyDown(int key, Body&& body) {
    auto&      state    = ::Keyboard::_states()[key];
    auto const previous = std::exchange(state, static_cast<int>(::KeyboardAction::Keydown));
    body();
    state = previous;
}

static void checkCombinationConflicts(Checks& checks, ::ClientInstance& client, ::KeyboardRemappingLayout& keyboard) {
    static constexpr std::string_view Probe = "key.llc-test.combination-probe";
    auto const                        drop  = keyboard.getKeymappingByAction("key.drop").mKeys;
    if (drop.empty() || drop.front() <= 0) {
        checks.skip("input: key combinations a player binds", "the game's drop action has no key on the keyboard");
        return;
    }
    auto const previous    = keyboard.getKeymappingByAction(Probe).mKeys;
    auto const withControl = [&](int key, ::RawInputType type) {
        withKeyDown(::Keyboard::Control, [&] { keyboard.setMappingWithRawInput(std::string{Probe}, key, type); });
    };
    withControl(drop.front(), ::RawInputType::Keyboard);
    auto const duplicates = keyboard.generateIndicesOfDuplicates();
    checks.expect(
        !listed(duplicates, keyboard, Probe, drop.front()) && !listed(duplicates, keyboard, "key.drop", drop.front()),
        "input: a key combination a player binds over the game's combination of a key players can rebind, such as "
        "Ctrl with the drop key, doesn't conflict with that key's game action"
    );
    refreshInputConfig(client);
    auto const* mapping = gameplayMapping(client);
    checks.expect(
        mapping != nullptr && hasChord(*mapping, "button.llc-test.combination-probe", "button.drop")
            && bindsKey(mapping, "button.drop", drop.front()),
        "input: such a key combination takes over only the game's combination, so its key alone keeps its game action"
    );
    withControl('B', ::RawInputType::Keyboard);
    checks.expectEqual(
        keyboard.getKeymappingByAction(Probe).mKeys,
        std::vector<int>{drop.front()},
        "input: a key combination the game uses on a key players can't rebind, such as Ctrl+B, doesn't bind"
    );
    keyboard.setMapping(Probe, previous);
    refreshInputConfig(client);
}

static void checkMouseCombination(Checks& checks, ::KeyboardRemappingLayout& standard) {
    static constexpr std::string_view Probe = "key.llc-test.combination-probe";
    auto const                        use   = standard.getKeymappingByAction("key.use").mKeys;
    if (use.empty() || use.front() >= 0) {
        checks.skip(
            "input: key combinations of a mouse button a player binds",
            "the game's use action has no mouse button on the standard keyboard layout"
        );
        return;
    }
    auto const previous = standard.getKeymappingByAction(Probe).mKeys;
    withKeyDown(::Keyboard::Control, [&] {
        standard.setMappingWithRawInput(std::string{Probe}, use.front() - mouseButton(0), ::RawInputType::MouseButton);
    });
    checks.expectEqual(
        standard.getKeymappingByAction(Probe).mKeys,
        previous,
        "input: a key combination of a mouse button a game action uses doesn't bind, as a modifier doesn't make "
        "another mouse button"
    );
}

static void checkMouseAndGamepad(Checks& checks, ::ClientInstance& client, ::RemappingLayout const& keyboard) {
    auto&       test    = testInput();
    auto const  mouse   = keyboard.getAdjustedKey(mouseButton(6));
    auto const* mapping = gameplayMapping(client);
    checks.expect(
        mapping != nullptr
            && std::ranges::any_of(
                mapping->mouseMapping.buttonBindings,
                [&](::MouseButtonBinding const& binding) {
                    return binding.buttonName == "button.llc-test.mouse-probe:mouse" && binding.buttonNum == mouse;
                }
            ),
        "input: an action's mouse button becomes the game's binding of that mouse button"
    );
    pressButton(client, "button.llc-test.mouse-probe:mouse");
    expectCounts(checks, test.mouseCounts, "input: a mouse button starts, triggers and completes its action");
    auto const button =
        client.getOptions().getGamePadRemapping().getAdjustedKey(static_cast<int>(GamepadButton::DpadUp));
    setActive(client, test.casting, true);
    mapping             = gameplayMapping(client);
    auto const onButton = [&](std::string_view name) {
        return mapping == nullptr
                 ? 0
                 : std::ranges::count_if(
                       mapping->gamePadMapping.buttonBindings,
                       [&](::GameControllerButtonBinding const& binding) {
                           return binding.buttonNum == button && (name.empty() || binding.buttonName == name);
                       }
                   );
    };
    checks.expect(
        onButton("button.llc-test.aim:gamepad") == 1 && onButton({}) == 1,
        "input: a mode's gamepad button is the only binding of that button while the mode is on"
    );
    auto const bindingNamed = [&](std::string_view name) -> ::GameControllerButtonBinding const* {
        if (mapping == nullptr) {
            return nullptr;
        }
        auto const& bindings = mapping->gamePadMapping.buttonBindings;
        auto const  found    = std::ranges::find_if(bindings, [&](::GameControllerButtonBinding const& binding) {
            return binding.buttonName == name;
        });
        return found == bindings.end() ? nullptr : &*found;
    };
    auto const* const aim  = bindingNamed("button.llc-test.aim:gamepad");
    auto const* const jump = bindingNamed("button.jump");
    checks.expect(
        aim != nullptr && jump != nullptr && aim->repeatInterval == jump->repeatInterval
            && aim->exclusive == jump->exclusive,
        "input: a mode's gamepad button repeats and stands alone like the game's jump button"
    );
    pressButton(client, "button.llc-test.aim:gamepad");
    setActive(client, test.casting, false);
    expectCounts(checks, test.aimCounts, "input: a gamepad button starts, triggers and completes its action");
}

static void checkBelowContext(Checks& checks, ::ClientInstance& client) {
    auto& test = testInput();
    checks.expect(
        bindsKey(gameplayMapping(client), "button.llc-test.below-key", 'K'),
        "input: a context below priority 0 keeps its keys in the game's mappings while it is off"
    );
    pressButton(client, "button.llc-test.below-key");
    checks.expectEqual(test.belowKeyCounts.started, 0, "input: an action of a switched-off context ignores its key");
    setActive(client, test.below, true);
    pressButton(client, "button.llc-test.below-key");
    setActive(client, test.below, false);
    expectCounts(checks, test.belowKeyCounts, "input: switched on, a context below priority 0 handles its key");
}

static void checkWhileTyping(Checks& checks, ::IClientInstance& client) {
    auto const& test = testInput();
    for (auto const* button : {"button.llc-test.typing-probe", "button.llc-test.typing-blocked"}) {
        sendButton(client, button, true, true);
        sendButton(client, button, false, true);
    }
    checks.expect(
        test.typingCounts.started == 1 && test.typingCounts.completed == 1,
        "input: an action marked whileTyping takes its key while the game holds input back for typing"
    );
    checks.expectEqual(
        test.typingBlockedCounts.started,
        0,
        "input: an action without whileTyping ignores its key while the game holds input back for typing"
    );
}

static void checkTriggers(Checks& checks, ::IClientInstance& client) {
    using namespace std::chrono_literals;
    auto const&       test      = testInput();
    auto              clock     = core::input::useTestInputClock();
    auto&             inputTime = *clock;
    std::string const tap{"button.llc-test.tap-probe"};
    sendButton(client, tap, true);
    inputTime += 200ms;
    sendButton(client, tap, false);
    sendButton(client, tap, true);
    inputTime += 400ms;
    sendButton(client, tap, false);
    checks.expect(
        test.tapCounts.started == 2 && test.tapCounts.completed == 2 && test.tapCounts.triggered == 1,
        "input: a tap triggers when it is released within its time and not after it"
    );
    std::string const doubleTap{"button.llc-test.double-tap-probe"};
    pressButton(client, doubleTap);
    inputTime += 200ms;
    pressButton(client, doubleTap);
    checks.expectEqual(test.doubleTapCounts.triggered, 1, "input: a second tap within its time triggers a double tap");
    inputTime += 1s;
    pressButton(client, doubleTap);
    inputTime += 400ms;
    pressButton(client, doubleTap);
    checks.expectEqual(
        test.doubleTapCounts.triggered,
        1,
        "input: a second tap after its time doesn't trigger a double tap"
    );
    sendButton(client, "button.llc-test.hold-short", true);
    sendButton(client, "button.llc-test.hold-long", true);
    inputTime += 600ms;
    checkNextFrame(checks, "input: holds", [&client, clock = std::move(clock)](Checks& later) {
        auto const& counts = testInput();
        later.expectEqual(counts.holdShortCounts.triggered, 1, "input: a hold triggers once it is held for its time");
        later.expect(
            counts.holdLongCounts.started == 1 && counts.holdLongCounts.triggered == 0,
            "input: a hold doesn't trigger before its time"
        );
        sendButton(client, "button.llc-test.hold-short", false);
        sendButton(client, "button.llc-test.hold-long", false);
        later.expect(
            counts.holdShortCounts.completed == 1 && counts.holdLongCounts.completed == 1
                && counts.holdLongCounts.triggered == 0,
            "input: releasing a hold completes it, triggered or not"
        );
    });
}

void checkInput(Checks& checks, ::ClientInstance& client, bool corruptProfile) {
    auto& test     = testInput();
    auto& options  = client.getOptions();
    auto  keyboard = options.getCurrentKeyboardRemapping();
    checks.expect(keyboard != nullptr, "input: the game has a keyboard layout");
    if (keyboard) {
        checks.expectEqual(
            defaultKeys(*keyboard, "key.llc-test.toolbelt"),
            std::vector<int>{'G'},
            "input: an action's default key is among the game's keyboard defaults"
        );
        checks.expectEqual(
            defaultKeys(*keyboard, "key.llc-test.content-log-probe"),
            std::vector<int>{0},
            "input: a default key combination the game opens its content log history with starts unbound"
        );
        checks.expectEqual(
            defaultKeys(*keyboard, "key.llc-test.speech-probe"),
            std::vector<int>{0},
            "input: a default key combination the game turns text to speech on with starts unbound"
        );
        checks.expectEqual(
            defaultKeys(*keyboard, "key.llc-test.cast-spell"),
            std::vector<int>{'U'},
            "input: a default key combination the game doesn't use keeps its key"
        );
        checks.expectEqual(
            defaultKeys(*keyboard, "key.llc-test.below-probe"),
            std::vector<int>{0},
            "input: an action of a context below priority 0 doesn't keep a default combination the game uses"
        );
        if (!corruptProfile) {
            checks.expectEqual(
                keyboard->getKeymappingByAction("key.llc-test.unbound-probe").mKeys,
                std::vector<int>{0},
                "input: an action whose saved keys are none starts unbound"
            );
        }
        checkNameCollisions(checks, client, *keyboard);
        checkLayouts(checks, client, *keyboard);
        checkRowOrder(checks, *keyboard);
        checkBindingText(checks, client);
        checkDuplicates(checks, *keyboard);
        checkCombinationConflicts(checks, client, *keyboard);
        checkMouseAndGamepad(checks, client, *keyboard);
    }
    if (auto const standard = options.getKeyboardRemappingByType(::KeyboardType::Standard)) {
        checkYields(checks, *standard, corruptProfile);
        checkGameKeys(checks, *standard);
        checkMouseCombination(checks, *standard);
    } else {
        checks.skip("input: the standard keyboard layout", "the game has no standard keyboard layout");
    }
    checkLayoutCombinations(checks, options);
    checkDefaultReports(checks);
    checkKeyCodes(checks, client);
    checkContextBeforeMappings(checks);
    checks.expectEqual(
        defaultKeys(options.getGamePadRemapping(), "key.llc-test.aim"),
        std::vector<int>{static_cast<int>(GamepadButton::DpadUp)},
        "input: a mod context's action takes a default gamepad button the game uses"
    );
    auto const* mapping = gameplayMapping(client);
    checks.expect(mapping != nullptr, "input: the gameplay input mapping exists");
    if (mapping == nullptr) {
        checks.skip("input: the gameplay mapping and the action events", "there is no gameplay mapping");
        return;
    }
    checks.expect(
        std::ranges::any_of(
            mapping->keyboardMapping.keyBindings,
            [](::KeyboardKeyBinding const& binding) {
                return binding.buttonName == "button.llc-test.toolbelt" && binding.keyNum == 'G';
            }
        ),
        "input: the gameplay mapping binds the action's key to its button"
    );
    checks.expect(
        hasChord(*mapping, "button.llc-test.cast-spell", "button.control")
            && hasChord(*mapping, "button.llc-test.hold-probe", "button.alt")
            && hasChord(*mapping, "button.llc-test.hold-probe", "button.control"),
        "input: a key combination becomes one of the game's chords"
    );
    checks.expect(!isActive(client, Holder<InputContext>{}), "input: an empty context is off");
    setActive(client, Holder<InputContext>{}, true);
    checks.expect(!isActive(client, Holder<InputContext>{}), "input: turning on an empty context changes nothing");
    checks.expect(
        !isActive(client, Holder<InputAction>{}) && actionName(Holder<InputAction>{}).empty()
            && bindingText(client, Holder<InputAction>{}).empty(),
        "input: an empty action is off and has no name and no binding text"
    );
    checks.expect(
        !testLogMessages(messages::InputUnknownMapping, {"llc_test:unmapped", "llc_test_no_such_mapping"}).empty(),
        "input: the mod's log names an input mapping a context names that the game doesn't have"
    );
    setActive(client, gameplayContext(), false);
    checks.expect(isActive(client, gameplayContext()), "input: a context of priority 0 stays on");

    pressButton(client, "button.llc-test.toolbelt");
    expectCounts(checks, test.toolbeltCounts, "input: a press action starts, triggers and completes");
    checks.expectEqual(
        test.triggeredWhenCompleted,
        1,
        "input: a press stays triggered when its handler presses an action that was never pressed"
    );
    pressButton(client, "button.llc-test.cast-spell");
    expectCounts(checks, test.castSpellCounts, "input: a release action triggers when its button is released");
    checkProfile(checks, client, *mapping, corruptProfile);
    checkHeldButtonOnSwitch(checks, client);
    checkModeCombination(checks, client);
    checkBuiltOnceTakeover(checks, client);
    checkGamepadOnlyRebuildTakeover(checks, client);
    if (keyboard) {
        checkRebindUnderMode(checks, client, *keyboard);
    }
    checkSettings(checks, client, corruptProfile);
    checkBelowContext(checks, client);
    checkWhileTyping(checks, client);
    checkTriggers(checks, client);
}

bool switchOnToggleProbe(::ClientInstance& client) {
    auto        registry = client.getSettingsRegistry();
    auto* const keyboard = registry ? toggleChoice(
                                          *registry,
                                          "keyboard-and-mouse",
                                          "keyboardAndMouse.modInputs.",
                                          "keyboardAndMouse.resetMappings"
                                      )
                                    : nullptr;
    if (keyboard == nullptr) {
        return false;
    }
    keyboard->setValue(1);
    pressButton(client, "button.llc-test.toggle-probe");
    return isActive(client, testInput().toggleProbe);
}

static void changeInputMapping(::ClientInstance& client) {
    auto* input = client.getInput();
    auto& mode  = input->mExpectedInGameInputMode;
    mode        = mode == "gamePlayFlying" ? "gamePlayNormal" : "gamePlayFlying";
    input->updateInputMapping();
}

static bool holding(::ClientInstance& client) { return isActive(client, testInput().holdProbe); }

static std::atomic<std::uint64_t> inputTicks{};

LL_TYPE_INSTANCE_HOOK(
    InputTickHook,
    memory::HookPriority::Normal,
    ::InputHandler,
    &::InputHandler::tick,
    void,
    ::IMinecraftGame*                                               mcGame,
    ::IClientInstance&                                              primaryClientInstance,
    ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& controllerClientMap,
    bool                                                            allowMultipleClients
) {
    origin(mcGame, primaryClientInstance, controllerClientMap, allowMultipleClients);
    inputTicks.fetch_add(1, std::memory_order_relaxed);
}

struct StepProgress {
    std::size_t                           index{};
    std::uint64_t                         frames{};
    std::uint64_t                         inputTicksAtStart{inputTicks.load(std::memory_order_relaxed)};
    std::chrono::steady_clock::time_point startedAt{std::chrono::steady_clock::now()};
};

using FrameStep = std::function<bool(Checks&, ::ClientInstance&, StepProgress const&)>;

static constexpr std::uint64_t SettleTicks = 4;

static constexpr auto WaitLimit = std::chrono::seconds{10};

static bool inputDrained(::ClientInstance& client, StepProgress const& progress) {
    auto const ticks = inputTicks.load(std::memory_order_relaxed) - progress.inputTicksAtStart;
    return ticks >= SettleTicks || (ticks >= 1 && client.getInput()->mInputHandler.mInputEventQueue->mQueue.empty());
}

static bool waitedTooLong(StepProgress const& progress) {
    return std::chrono::steady_clock::now() - progress.startedAt >= WaitLimit;
}

static FrameStep after(std::function<void(Checks&, ::ClientInstance&)> step) {
    return [step = std::move(step)](Checks& checks, ::ClientInstance& client, StepProgress const& progress) {
        if (!inputDrained(client, progress)) {
            if (!waitedTooLong(progress)) {
                return false;
            }
            checks.expect(
                false,
                fmt::format(
                    "input: actions over frames: the game handles what step {} waits for within 10 seconds",
                    progress.index + 1
                )
            );
        }
        step(checks, client);
        return true;
    };
}

static FrameStep
once(std::function<bool(::ClientInstance&)> ready, std::function<void(Checks&, ::ClientInstance&)> step) {
    return [ready = std::move(ready),
            step  = std::move(step)](Checks& checks, ::ClientInstance& client, StepProgress const& progress) {
        if (!ready(client)) {
            if (!waitedTooLong(progress)) {
                return false;
            }
            checks.expect(
                false,
                fmt::format(
                    "input: actions over frames: what step {} waits for comes within 10 seconds",
                    progress.index + 1
                )
            );
        }
        step(checks, client);
        return true;
    };
}

static void pressCombination(bool down) {
    if (down) {
        feedKey(::Keyboard::Menu, true);
        feedKey('I', true);
    } else {
        feedKey('I', false);
        feedKey(::Keyboard::Menu, false);
    }
}

static void expectScreens(Checks& checks, ::ClientInstance& client, bool passed, std::string_view name) {
    if (passed) {
        checks.expect(true, name);
    } else {
        checks.expect(
            false,
            fmt::format(
                "{} (the screens are {})",
                name,
                fmt::join(client.getClientSceneStack()->getScreenNames(), " > ")
            )
        );
    }
}

static std::vector<FrameStep> const& inputFrames() {
    static InputCounts                  before;
    static InputCounts                  toggledBefore;
    static bool                         heldUntilModifier{};
    static std::vector<FrameStep> const steps{
        after([](Checks&, ::ClientInstance&) {
            before = testInput().holdCounts;
            feedKey('O', true);
        }),
        once(
            holding,
            [](Checks& checks, ::ClientInstance& client) {
                checks.expect(
                    holding(client) && testInput().holdCounts.started == before.started + 1,
                    "input: a key pressed on the keyboard starts its action"
                );
                changeInputMapping(client);
            }
        ),
        after([](Checks& checks, ::ClientInstance& client) {
            checks.expect(
                holding(client) && testInput().holdCounts.completed == before.completed,
                "input: an action held through its key stays active when the game changes its input mapping"
            );
            feedKey('O', false);
        }),
        once(
            std::not_fn(holding),
            [](Checks& checks, ::ClientInstance& client) {
                checks.expect(
                    !holding(client) && testInput().holdCounts.completed == before.completed + 1,
                    "input: releasing the key after the mapping change completes the action"
                );
                pressCombination(true);
            }
        ),
        once(
            holding,
            [](Checks& checks, ::ClientInstance& client) {
                checks.expect(
                    holding(client) && testInput().holdCounts.started == before.started + 2,
                    "input: a key combination pressed on the keyboard starts its action"
                );
                feedKey('N', true);
            }
        ),
        after([](Checks&, ::ClientInstance&) { feedKey('N', false); }),
        after([](Checks&, ::ClientInstance& client) { changeInputMapping(client); }),
        after([](Checks& checks, ::ClientInstance& client) {
            checks.expect(
                holding(client) && testInput().holdCounts.completed == before.completed + 1,
                "input: an action held through a key combination stays active when the game changes its input mapping"
            );
            feedKey('I', false);
        }),
        once(
            std::not_fn(holding),
            [](Checks& checks, ::ClientInstance& client) {
                checks.expect(
                    !holding(client) && testInput().holdCounts.completed == before.completed + 2,
                    "input: releasing the combination's key after the mapping change completes the action"
                );
                feedKey(::Keyboard::Menu, false);
            }
        ),
        after([](Checks&, ::ClientInstance&) { pressCombination(true); }),
        once(holding, [](Checks&, ::ClientInstance& client) { changeInputMapping(client); }),
        after([](Checks&, ::ClientInstance& client) {
            heldUntilModifier = holding(client);
            feedKey(::Keyboard::Menu, false);
        }),
        once(
            std::not_fn(holding),
            [](Checks& checks, ::ClientInstance& client) {
                checks.expect(
                    heldUntilModifier && !holding(client) && testInput().holdCounts.started == before.started + 3
                        && testInput().holdCounts.completed == before.completed + 3,
                    "input: releasing the combination's modifier after the mapping change completes the action"
                );
                feedKey('I', false);
            }
        ),
        after([](Checks&, ::ClientInstance&) { feedKey('O', true); }),
        once(holding, [](Checks&, ::ClientInstance&) { pressCombination(true); }),
        after([](Checks& checks, ::ClientInstance& client) {
            checks.expect(
                holding(client) && testInput().holdCounts.started == before.started + 4,
                "input: pressing a key combination of an action held through its key doesn't start it again"
            );
            pressCombination(false);
        }),
        after([](Checks& checks, ::ClientInstance& client) {
            checks.expect(
                holding(client) && testInput().holdCounts.completed == before.completed + 3,
                "input: releasing that key combination leaves the action held through its key"
            );
            feedKey('O', false);
        }),
        once(
            std::not_fn(holding),
            [](Checks& checks, ::ClientInstance& client) {
                checks.expect(
                    !holding(client) && testInput().holdCounts.completed == before.completed + 4,
                    "input: releasing the key then completes the action"
                );
                toggledBefore = testInput().toggleCounts;
                checks.expect(
                    switchOnToggleProbe(client),
                    "input: a toggled action is switched on before a screen opens"
                );
                pressButton(client, "button.inventory");
            }
        ),
        once(
            [](::ClientInstance& client) { return client.getTopScreenName() != "hud_screen"; },
            [](Checks& checks, ::ClientInstance& client) {
                expectScreens(
                    checks,
                    client,
                    client.getTopScreenName() != "hud_screen",
                    "input: a screen opens over the world"
                );
                setActive(client, testInput().takeover, true);
                client.getClientSceneStack()->schedulePopScreen(1);
            }
        ),
        once(
            [](::ClientInstance& client) { return client.getTopScreenName() == "hud_screen"; },
            [](Checks& checks, ::ClientInstance& client) {
                expectScreens(
                    checks,
                    client,
                    client.getTopScreenName() == "hud_screen",
                    "input: the screen closes back to the world"
                );
            }
        ),
        after([](Checks& checks, ::ClientInstance& client) {
            checks.expect(
                !isActive(client, testInput().toggleProbe)
                    && testInput().toggleCounts.completed == toggledBefore.completed + 1,
                "input: a switched-on action whose key a mode took while a screen was open completes once it closes"
            );
            setActive(client, testInput().takeover, false);
        }),
    };
    return steps;
}

bool checkInputOverFrames(Checks& checks, ::ClientInstance& client) {
    static std::size_t                 step = 0;
    static std::optional<StepProgress> progress;
    auto const&                        steps = inputFrames();
    if (!progress) {
        static memory::HookRegistrar<InputTickHook> inputTickHook;
        checks.expectLater("input: actions over frames");
        progress.emplace();
    }
    while (step < steps.size() && steps[step](checks, client, *progress)) {
        ++step;
        progress.emplace(StepProgress{.index = step});
    }
    if (step < steps.size()) {
        ++progress->frames;
        return false;
    }
    checks.ran("input: actions over frames");
    return true;
}

} // namespace ll::content::test
