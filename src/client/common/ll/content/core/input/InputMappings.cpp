#include <algorithm>
#include <cstddef>
#include <initializer_list>
#include <map>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "ll/api/base/Containers.h"
#include "ll/api/base/ScopedValue.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/input/InputDispatch.h"
#include "ll/content/core/input/InputIndex.h"
#include "ll/content/core/input/InputLayouts.h"
#include "ll/content/core/input/InputProfile.h"
#include "ll/content/core/input/InputState.h"

#include "mc/client/input/ClientInputMappingFactory.h"
#include "mc/client/input/GamePadRemappingLayout.h"
#include "mc/client/input/KeyboardRemappingLayout.h"
#include "mc/client/input/Keymapping.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/input/VanillaClientInputMappingFactory.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/deps/input/ChordButtonMapping.h"
#include "mc/deps/input/GameControllerButtonBinding.h"
#include "mc/deps/input/GameControllerInputMapping.h"
#include "mc/deps/input/GameControllerTriggerBinding.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/KeyboardInputMapping.h"
#include "mc/deps/input/KeyboardKeyBinding.h"
#include "mc/deps/input/MouseButtonBinding.h"
#include "mc/deps/input/MouseInputMapping.h"
#include "mc/deps/input/enums/FocusImpact.h"

namespace ll::content::core::input {

using namespace i18n_literals;

[[nodiscard]] static client::Modifier modifierOfButton(std::string_view button) noexcept {
    for (auto const& each : ModifierButtons) {
        if (each.button == button) {
            return each.modifier;
        }
    }
    return client::Modifier::None;
}

[[nodiscard]] static int priorityOf(std::string_view button) {
    auto const& index = InputIndex::get();
    auto const* slot  = index.findButton(button);
    return slot == nullptr ? 0 : index.contextOf(*slot).priority;
}

[[nodiscard]] static bool isAltKey(int key) noexcept { return key < 0; }

[[nodiscard]] static bool
injects(ActionSlot const& slot, std::string_view mapping, ClientState const* client, client::Modifier modifiers) {
    auto const& index = InputIndex::get();
    if (!index.appliesTo(slot.context, mapping)) {
        return false;
    }
    if (!index.takesOver(slot) && modifiers == client::Modifier::None) {
        return true;
    }
    return index.contextOf(slot).priority == 0 || (client && client->contextActive(slot.context));
}

[[nodiscard]] static ::KeyboardKeyBinding keyBinding(std::string const& button, int key) {
    ::KeyboardKeyBinding binding;
    binding.buttonName  = button;
    binding.keyNum      = key;
    binding.focusImpact = ::FocusImpact::Neutral;
    return binding;
}

[[nodiscard]] static ::MouseButtonBinding mouseBinding(std::string const& button, int number) {
    ::MouseButtonBinding binding;
    binding.buttonName = button;
    binding.buttonNum  = number;
    return binding;
}

struct BoundAction {
    std::vector<int>              keys;
    std::vector<client::Modifier> modifiers;
};

[[nodiscard]] static std::vector<BoundAction> boundActions(::RemappingLayout const& layout, LayoutKind kind) {
    auto const               actions = InputIndex::get().actions();
    auto                     keys    = keysByAction(layout);
    std::vector<BoundAction> bound(keys.size());
    for (std::size_t action = 0; action < keys.size(); ++action) {
        for (int key : keys[action]) {
            bound[action].modifiers.push_back(modifiersOf(kind, actions[action], key));
        }
        bound[action].keys = std::move(keys[action]);
    }
    return bound;
}

struct KeyOverride {
    int key;
    int priority;
};

struct CombinationOverride {
    int              key;
    bool             mouse;
    client::Modifier modifiers;
    int              priority;
    std::string      source;
};

template <class Binding>
struct TakenBinding {
    std::size_t position{};
    Binding     binding;
};

struct TakenBindings {
    std::vector<TakenBinding<::KeyboardKeyBinding>>           keys;
    std::vector<TakenBinding<::MouseButtonBinding>>           mouse;
    std::vector<TakenBinding<::GameControllerButtonBinding>>  buttons;
    std::vector<TakenBinding<::GameControllerTriggerBinding>> triggers;
};

template <class Binding>
[[nodiscard]] static bool isOwn(Binding const& binding) {
    return InputIndex::get().findButton(binding.buttonName) != nullptr;
}

template <class Binding>
static void giveBack(std::vector<Binding>& bindings, std::vector<TakenBinding<Binding>> const& taken, bool rebuilt) {
    std::erase_if(bindings, isOwn<Binding>);
    if (rebuilt) {
        return;
    }
    for (auto const& [position, binding] : taken) {
        bindings.insert(bindings.begin() + static_cast<std::ptrdiff_t>(std::min(position, bindings.size())), binding);
    }
}

template <class Binding, class Takes>
[[nodiscard]] static std::vector<TakenBinding<Binding>> take(std::vector<Binding>& bindings, Takes const& takes) {
    std::vector<TakenBinding<Binding>> taken;
    std::size_t                        position = 0;
    for (auto const& binding : bindings) {
        if (isOwn(binding)) {
            continue;
        }
        if (takes(binding)) {
            taken.push_back({position, binding});
        }
        ++position;
    }
    std::erase_if(bindings, takes);
    return taken;
}

[[nodiscard]] static bool overridden(std::vector<KeyOverride> const& overrides, int key, std::string_view button) {
    return std::ranges::any_of(overrides, [&](KeyOverride const& override) {
        return override.key == key && priorityOf(button) < override.priority;
    });
}

[[nodiscard]] static client::Modifier modifiersOfChord(::ChordButtonMapping const& chord) noexcept {
    auto modifiers = client::Modifier::None;
    for (auto const& source : chord.sourceButtonNames) {
        modifiers = modifiers | modifierOfButton(source);
    }
    return modifiers;
}

[[nodiscard]] static std::vector<std::string> keySources(::ChordButtonMapping const& chord) {
    std::vector<std::string> sources;
    for (auto const& source : chord.sourceButtonNames) {
        if (modifierOfButton(source) == client::Modifier::None) {
            sources.push_back(source);
        }
    }
    return sources;
}

[[nodiscard]] static bool boundTo(
    std::vector<::KeyboardKeyBinding> const& keys,
    std::vector<::MouseButtonBinding> const& mouse,
    std::string const&                       button,
    int                                      key,
    bool                                     onMouse
) {
    if (!onMouse) {
        return std::ranges::any_of(keys, [&](::KeyboardKeyBinding const& binding) {
            return binding.keyNum == key && binding.buttonName == button;
        });
    }
    return std::ranges::any_of(mouse, [&](::MouseButtonBinding const& binding) {
        return binding.buttonNum == key && binding.buttonName == button;
    });
}

struct ChordSource {
    std::string              button;
    std::vector<std::string> actions;
    std::vector<int>         keys;
    std::vector<int>         mouse;
};

struct GameChord {
    std::string              generated;
    client::Modifier         modifiers{};
    std::vector<ChordSource> sources;
};

struct FixedBinding {
    int         number{};
    std::string button;
};

struct LearnedMapping {
    std::vector<GameChord>     chords;
    SmallDenseSet<std::string> actions;
    std::vector<FixedBinding>  fixed;
    std::vector<FixedBinding>  fixedAlt;
    bool                       rebuilt{};
};

using LearnedMappings = SmallStringMap<LearnedMapping>;

struct LearnedInput {
    LearnedMappings               keyboard;
    LearnedMappings               gamepad;
    SmallStringMap<TakenBindings> taken;

    LearnedMappings const& mappings(bool forGamepad) const { return forGamepad ? gamepad : keyboard; }
};

static auto& learnedInputs() {
    static std::map<std::weak_ptr<::IOptionRegistry>, LearnedInput, std::owner_less<>> inputs;
    return inputs;
}

void rememberLayouts(::IOptionRegistry& options) {
    auto& inputs = learnedInputs();
    std::erase_if(inputs, [](auto const& entry) { return entry.first.expired(); });
    inputs.try_emplace(options.sharedFromThis());
}

KnownLayout knownLayoutOf(std::vector<::Keymapping> const& mappings) {
    for (auto const& [owner, input] : learnedInputs()) {
        auto options = owner.lock();
        if (!options) {
            continue;
        }
        for (auto const type : {::KeyboardType::Standard, ::KeyboardType::FullKeyboard}) {
            auto layout = options->getKeyboardRemappingByType(type);
            if (layout && &layout->mKeymappings == &mappings) {
                auto kind = type == ::KeyboardType::Standard ? LayoutKind::Standard : LayoutKind::FullKeyboard;
                return {kind, std::move(layout), &input};
            }
        }
        auto& pad = options->getGamePadRemapping();
        if (&pad.mKeymappings == &mappings) {
            return {
                LayoutKind::Gamepad,
                std::shared_ptr<::RemappingLayout>{options, &pad},
                &input
            };
        }
    }
    return {};
}

[[nodiscard]] static LearnedMapping const*
learnedMappingOf(LearnedInput const& input, bool gamepad, std::string const& mapping) {
    auto const& mappings = input.mappings(gamepad);
    auto const  found    = mappings.find(mapping);
    return found == mappings.end() ? nullptr : &found->second;
}

static thread_local bool probing = false;

static constexpr int ProbeKey = 1 << 20;

[[nodiscard]] static std::string const* probedAt(std::span<std::string const> probed, int probe) noexcept {
    return probe >= 0 && static_cast<std::size_t>(probe) < probed.size() ? &probed[static_cast<std::size_t>(probe)]
                                                                         : nullptr;
}

[[nodiscard]] static std::vector<std::string> gameActionsOf(std::initializer_list<::RemappingLayout const*> layouts) {
    auto const&                index = InputIndex::get();
    std::vector<std::string>   actions;
    SmallDenseSet<std::string> seen;
    for (auto const* layout : layouts) {
        if (layout == nullptr) {
            continue;
        }
        for (auto const* list : {&layout->mKeymappings, &layout->mDefaultMappings}) {
            for (auto const& mapping : *list) {
                auto const& action = mapping.mAction;
                if (index.findAction(action) == nullptr && seen.insert(action).second) {
                    actions.push_back(action);
                }
            }
        }
    }
    return actions;
}

[[nodiscard]] static std::vector<::Keymapping> probeLayout(std::span<std::string const> actions) {
    std::vector<::Keymapping> probe;
    probe.reserve(actions.size());
    for (std::size_t i = 0; i < actions.size(); ++i) {
        probe.emplace_back(actions[i], std::vector<int>{ProbeKey + static_cast<int>(i)}, true, false);
    }
    return probe;
}

[[nodiscard]] static ChordSource
sourceOf(::InputMapping const& mapping, std::string const& button, std::span<std::string const> probed) {
    ChordSource source{.button = button};
    for (auto const& binding : mapping.keyboardMapping.keyBindings) {
        if (binding.buttonName != button) {
            continue;
        }
        if (auto const* action = probedAt(probed, binding.keyNum - ProbeKey)) {
            source.actions.push_back(*action);
        } else {
            source.keys.push_back(binding.keyNum);
        }
    }
    for (auto const& binding : mapping.mouseMapping.buttonBindings) {
        if (binding.buttonName == button) {
            source.mouse.push_back(binding.buttonNum);
        }
    }
    return source;
}

[[nodiscard]] static std::vector<GameChord>
chordsOf(::InputMapping const& mapping, std::span<std::string const> probed) {
    auto const&            index = InputIndex::get();
    std::vector<GameChord> chords;
    for (auto const& chord : mapping.chordButtonMapping) {
        auto const modifiers = modifiersOfChord(chord);
        if (modifiers == client::Modifier::None || index.findButton(chord.generatedButtonName) != nullptr) {
            continue;
        }
        GameChord game{.generated = chord.generatedButtonName, .modifiers = modifiers};
        for (auto const& source : keySources(chord)) {
            game.sources.push_back(sourceOf(mapping, source, probed));
        }
        if (!game.sources.empty()) {
            chords.push_back(std::move(game));
        }
    }
    return chords;
}

[[nodiscard]] static bool isChordSource(::InputMapping const& mapping, std::string const& button) {
    return std::ranges::any_of(mapping.chordButtonMapping, [&](::ChordButtonMapping const& chord) {
        return std::ranges::contains(chord.sourceButtonNames, button);
    });
}

static void learnBinding(
    ::InputMapping const&      mapping,
    std::string const&         button,
    int                        number,
    std::string const*         probed,
    std::vector<FixedBinding>& fixed,
    LearnedMapping&            learned
) {
    if (modifierOfButton(button) != client::Modifier::None || InputIndex::get().findButton(button) != nullptr) {
        return;
    }
    if (probed != nullptr) {
        learned.actions.insert(*probed);
    } else if (!isChordSource(mapping, button)) {
        fixed.push_back({number, button});
    }
}

[[nodiscard]] static LearnedMapping
learnKeyboard(::InputMapping const& mapping, std::span<std::string const> probed, bool rebuilt) {
    LearnedMapping learned{.chords = chordsOf(mapping, probed), .rebuilt = rebuilt};
    for (auto const& binding : mapping.keyboardMapping.keyBindings) {
        auto const* action = probedAt(probed, binding.keyNum - ProbeKey);
        learnBinding(mapping, binding.buttonName, binding.keyNum, action, learned.fixed, learned);
    }
    for (auto const& binding : mapping.mouseMapping.buttonBindings) {
        learnBinding(mapping, binding.buttonName, binding.buttonNum, nullptr, learned.fixedAlt, learned);
    }
    return learned;
}

[[nodiscard]] static LearnedMapping
learnGamepad(::InputMapping const& mapping, std::span<std::string const> probed, bool rebuilt) {
    LearnedMapping learned{.rebuilt = rebuilt};
    auto const&    pad = mapping.gamePadMapping;
    for (auto const& binding : pad.buttonBindings) {
        auto const* action = probedAt(probed, binding.buttonNum + 1 - ProbeKey);
        learnBinding(mapping, binding.buttonName, binding.buttonNum, action, learned.fixed, learned);
    }
    for (auto const& binding : pad.triggerBindings) {
        learnBinding(mapping, binding.buttonName, binding.triggerId, nullptr, learned.fixedAlt, learned);
    }
    return learned;
}

static void checkModifierButtons(::ClientInputMappingFactory::InputMappingMap const& mappings) {
    static bool checked = false;
    if (std::exchange(checked, true)) {
        return;
    }
    for (auto const& each : ModifierButtons) {
        auto const bound = std::ranges::any_of(mappings, [&](auto const& named) {
            return std::ranges::any_of(
                named.second.keyboardMapping.keyBindings,
                [&](::KeyboardKeyBinding const& binding) {
                    return binding.keyNum == each.key && binding.buttonName == each.button;
                }
            );
        });
        if (!bound) {
            getLogger().error(
                "The game's input mappings don't bind the key {1} to {0}, so key combinations of input actions with that modifier never complete"_tr(
                    each.button,
                    each.key
                )
            );
        }
    }
}

template <class Update>
static void probeWith(std::vector<::Keymapping>& keymappings, std::span<std::string const> actions, Update&& update) {
    ScopedValue const standIns{keymappings, probeLayout(actions)};
    ScopedValue const inProbe{probing, true};
    update();
}

void learnGameInput(::VanillaClientInputMappingFactory& factory, ::IOptionRegistry& options) {
    LearnedInput      learned;
    auto&             active = factory.mActiveInputMappings;
    ScopedValue const setAside{active, ::ClientInputMappingFactory::InputMappingMap{}};
    if (auto const layout = factory.mKeyboardRemappingLayout.lock()) {
        auto const probed = gameActionsOf(
            {options.getKeyboardRemappingByType(::KeyboardType::Standard).get(),
             options.getKeyboardRemappingByType(::KeyboardType::FullKeyboard).get()}
        );
        probeWith(layout->mKeymappings, probed, [&] { factory.$_updateKeyboardAndMouseControls(options); });
        for (auto const& [name, mapping] : active) {
            learned.keyboard.emplace(name, learnKeyboard(mapping, probed, true));
        }
        checkModifierButtons(active);
        active.clear();
    }
    auto const probed = gameActionsOf({&options.getGamePadRemapping()});
    probeWith(factory.mGameControllerRemappingLayout.mKeymappings, probed, [&] {
        factory.$_updateGameControllerControls();
    });
    for (auto const& [name, mapping] : active) {
        learned.gamepad.emplace(name, learnGamepad(mapping, probed, true));
    }
    for (auto const& [name, mapping] : factory.mInputMappingTemplates) {
        if (!learned.keyboard.contains(name)) {
            learned.keyboard.emplace(name, learnKeyboard(mapping, {}, false));
        }
        if (!learned.gamepad.contains(name)) {
            learned.gamepad.emplace(name, learnGamepad(mapping, {}, false));
        }
    }
    learnedInputs().at(options.sharedFromThis()) = std::move(learned);
}

template <class Visit>
static void forEachTakenChord(
    LearnedMapping const&            learned,
    ::RemappingLayout const&         layout,
    std::vector<::Keymapping> const& keymappings,
    int                              key,
    client::Modifier                 modifiers,
    Visit&&                          visit
) {
    auto const number  = layout.getAdjustedKey(key);
    auto const onMouse = isAltKey(key);
    auto const named   = [](::Keymapping const& each) -> std::string const& { return each.mAction; };
    for (auto const& chord : learned.chords) {
        if (chord.modifiers != modifiers) {
            continue;
        }
        auto taken  = true;
        auto yields = false;
        for (auto const& source : chord.sources) {
            auto fixed      = std::ranges::contains(onMouse ? source.mouse : source.keys, number);
            auto rebindable = false;
            for (auto const& name : source.actions) {
                auto const bound = std::ranges::find(keymappings, name, named);
                if (bound == keymappings.end() || !bound->isAssigned() || bound->isAltKey() != onMouse
                    || !std::ranges::contains(bound->mKeys, key)) {
                    continue;
                }
                if (bound->isRemappable()) {
                    rebindable = true;
                } else {
                    fixed = true;
                }
            }
            taken  = taken && (fixed || rebindable);
            yields = yields || (rebindable && !fixed);
        }
        if (taken) {
            visit(chord, !yields);
        }
    }
}

GameCombination gameCombination(
    LearnedInput const&              input,
    std::string const&               mapping,
    ::RemappingLayout const&         layout,
    std::vector<::Keymapping> const& keymappings,
    int                              key,
    client::Modifier                 modifiers
) {
    GameCombination combination;
    auto const*     learned = learnedMappingOf(input, false, mapping);
    if (learned == nullptr) {
        return combination;
    }
    forEachTakenChord(*learned, layout, keymappings, key, modifiers, [&](GameChord const& chord, bool kept) {
        if (!combination.taken) {
            combination.chord = chord.generated;
        }
        combination.taken = true;
        combination.kept  = combination.kept || kept;
    });
    return combination;
}

std::string_view fixedBinding(
    LearnedInput const&      input,
    LayoutKind               kind,
    std::string const&       mapping,
    ::RemappingLayout const& layout,
    int                      key
) {
    auto const* learned = learnedMappingOf(input, kind == LayoutKind::Gamepad, mapping);
    if (learned == nullptr) {
        return {};
    }
    auto const  number = layout.getAdjustedKey(key);
    auto const& fixed  = isAltKey(key) ? learned->fixedAlt : learned->fixed;
    auto const  found  = std::ranges::find(fixed, number, &FixedBinding::number);
    return found == fixed.end() ? std::string_view{} : std::string_view{found->button};
}

bool bindsGameAction(
    LearnedInput const& input,
    LayoutKind          kind,
    std::string const&  mapping,
    std::string const&  action
) {
    auto const* learned = learnedMappingOf(input, kind == LayoutKind::Gamepad, mapping);
    return learned && learned->actions.contains(action);
}

static void yieldGameChords(
    LearnedMapping const&     learned,
    ::RemappingLayout const&  layout,
    int                       key,
    client::Modifier          modifiers,
    std::vector<std::string>& sources
) {
    forEachTakenChord(learned, layout, layout.mKeymappings, key, modifiers, [&](GameChord const& chord, bool kept) {
        if (kept) {
            return;
        }
        for (auto const& source : chord.sources) {
            if (!std::ranges::contains(sources, source.button)) {
                sources.push_back(source.button);
            }
        }
    });
}

static void overrideCombinations(
    std::vector<CombinationOverride> const& overrides,
    std::vector<::KeyboardKeyBinding>&      keys,
    std::vector<::MouseButtonBinding>&      mouse,
    std::vector<::ChordButtonMapping>&      chords
) {
    auto const&                index = InputIndex::get();
    SmallDenseSet<std::string> dropped;
    for (auto const& override : overrides) {
        auto const own = std::ranges::find_if(chords, [&](::ChordButtonMapping const& chord) {
            return std::ranges::find(chord.sourceButtonNames, override.source) != chord.sourceButtonNames.end();
        });
        if (own == chords.end()) {
            continue;
        }
        auto const onKey = [&](std::string const& source) {
            return boundTo(keys, mouse, source, override.key, override.mouse);
        };
        std::vector<std::string> required;
        for (auto const& chord : chords) {
            if (&chord == &*own || modifiersOfChord(chord) != override.modifiers
                || priorityOf(chord.generatedButtonName) >= override.priority) {
                continue;
            }
            auto sources = keySources(chord);
            if (sources.empty() || !std::ranges::all_of(sources, onKey)) {
                continue;
            }
            if (index.findButton(chord.generatedButtonName) == nullptr) {
                required.insert(required.end(), sources.begin(), sources.end());
                continue;
            }
            for (auto& source : sources) {
                if (index.findButton(source) != nullptr) {
                    dropped.insert(std::move(source));
                }
            }
        }
        for (auto& source : required) {
            if (std::ranges::find(own->sourceButtonNames, source) == own->sourceButtonNames.end()) {
                own->sourceButtonNames.push_back(std::move(source));
            }
        }
    }
    std::erase_if(chords, [&](::ChordButtonMapping const& chord) {
        return std::ranges::any_of(chord.sourceButtonNames, [&](std::string const& source) {
            return dropped.contains(source);
        });
    });
    std::erase_if(keys, [&](::KeyboardKeyBinding const& binding) { return dropped.contains(binding.buttonName); });
    std::erase_if(mouse, [&](::MouseButtonBinding const& binding) { return dropped.contains(binding.buttonName); });
}

struct Injection {
    std::string_view      name;
    ::InputMapping&       mapping;
    LearnedMapping const* learned{};
    bool                  rebuilt{};
    TakenBindings&        taken;
};

static void injectKeyboard(
    Injection const&                into,
    ::RemappingLayout const&        layout,
    std::vector<BoundAction> const& actions,
    ClientState const*              client
) {
    auto& index  = InputIndex::get();
    auto& keys   = into.mapping.keyboardMapping.keyBindings;
    auto& mouse  = into.mapping.mouseMapping.buttonBindings;
    auto& chords = into.mapping.chordButtonMapping;
    auto& taken  = into.taken;
    giveBack(keys, taken.keys, into.rebuilt);
    giveBack(mouse, taken.mouse, into.rebuilt);
    std::erase_if(chords, [&](::ChordButtonMapping const& chord) {
        return index.findButton(chord.generatedButtonName);
    });
    std::vector<KeyOverride>         keyOverrides;
    std::vector<KeyOverride>         mouseOverrides;
    std::vector<CombinationOverride> combinationOverrides;
    SmallDenseSet<std::string>       ownSources;
    for (auto const& slot : index.actions()) {
        auto const& action   = actions[index.indexOf(slot)];
        auto const  priority = index.contextOf(slot).priority;
        for (std::size_t i = 0; i < action.keys.size(); ++i) {
            auto const key       = action.keys[i];
            auto const modifiers = action.modifiers[i];
            if (!injects(slot, into.name, client, modifiers)) {
                continue;
            }
            auto const number  = layout.getAdjustedKey(key);
            auto const onMouse = isAltKey(key);
            if (index.takesOver(slot) && (modifiers == client::Modifier::None || onMouse)) {
                (onMouse ? mouseOverrides : keyOverrides).push_back({number, priority});
            }
            if (modifiers == client::Modifier::None) {
                if (onMouse) {
                    mouse.push_back(mouseBinding(slot.mouseButton, number));
                } else {
                    keys.push_back(keyBinding(slot.button, number));
                }
                continue;
            }
            auto const& combination = index.combination(index.indexOf(slot), {key, modifiers});
            auto const& source      = combination.source;
            if (onMouse) {
                mouse.insert(mouse.begin(), mouseBinding(source, number));
            } else {
                keys.insert(keys.begin(), keyBinding(source, number));
            }
            ::ChordButtonMapping chord;
            chord.generatedButtonName = combination.button;
            for (auto const& each : ModifierButtons) {
                if ((modifiers & each.modifier) != client::Modifier::None) {
                    chord.sourceButtonNames.emplace_back(each.button);
                }
            }
            chord.sourceButtonNames.push_back(source);
            if (!index.takesOver(slot) && !onMouse && into.learned != nullptr) {
                yieldGameChords(*into.learned, layout, key, modifiers, chord.sourceButtonNames);
            }
            chord.minHoldTime = 0.0f;
            chords.push_back(std::move(chord));
            ownSources.insert(source);
            if (index.takesOver(slot)) {
                combinationOverrides.push_back({number, onMouse, modifiers, priority, source});
            }
        }
    }
    taken.keys  = take(keys, [&](::KeyboardKeyBinding const& binding) {
        return modifierOfButton(binding.buttonName) == client::Modifier::None
            && !ownSources.contains(binding.buttonName) && overridden(keyOverrides, binding.keyNum, binding.buttonName);
    });
    taken.mouse = take(mouse, [&](::MouseButtonBinding const& binding) {
        return !ownSources.contains(binding.buttonName)
            && overridden(mouseOverrides, binding.buttonNum, binding.buttonName);
    });
    overrideCombinations(combinationOverrides, keys, mouse, chords);
}

static void injectGamepad(
    Injection const&                into,
    ::RemappingLayout const&        layout,
    std::vector<BoundAction> const& actions,
    ClientState const*              client
) {
    auto const& index    = InputIndex::get();
    auto&       pad      = into.mapping.gamePadMapping;
    auto&       buttons  = pad.buttonBindings;
    auto&       triggers = pad.triggerBindings;
    auto&       taken    = into.taken;
    giveBack(buttons, taken.buttons, into.rebuilt);
    giveBack(triggers, taken.triggers, into.rebuilt);
    std::vector<KeyOverride> buttonOverrides;
    std::vector<KeyOverride> triggerOverrides;
    for (auto const& slot : index.actions()) {
        if (!injects(slot, into.name, client, client::Modifier::None)) {
            continue;
        }
        auto const priority = index.contextOf(slot).priority;
        for (int key : actions[index.indexOf(slot)].keys) {
            auto const number = layout.getAdjustedKey(key);
            if (isAltKey(key)) {
                ::GameControllerTriggerBinding binding;
                binding.buttonName = slot.gamepadButton;
                binding.triggerId  = number;
                triggers.push_back(std::move(binding));
            } else {
                ::GameControllerButtonBinding binding;
                binding.buttonName = slot.gamepadButton;
                binding.buttonNum  = number;
                buttons.push_back(std::move(binding));
            }
            if (index.takesOver(slot)) {
                (isAltKey(key) ? triggerOverrides : buttonOverrides).push_back({number, priority});
            }
        }
    }
    taken.buttons  = take(buttons, [&](::GameControllerButtonBinding const& binding) {
        return overridden(buttonOverrides, binding.buttonNum, binding.buttonName);
    });
    taken.triggers = take(triggers, [&](::GameControllerTriggerBinding const& binding) {
        return overridden(triggerOverrides, binding.triggerId, binding.buttonName);
    });
}

template <class Inject>
static void injectMappings(::VanillaClientInputMappingFactory& factory, bool gamepad, Inject const& inject) {
    auto const it = learnedInputs().find(factory.mOptions);
    if (it == learnedInputs().end()) {
        return;
    }
    auto& input = it->second;
    for (auto& [name, mapping] : factory.mActiveInputMappings) {
        auto const  source = input.taken.find(name);
        auto        taken  = source == input.taken.end() ? TakenBindings{} : source->second;
        auto const* part   = learnedMappingOf(input, gamepad, name);
        inject(
            Injection{
                .name    = name,
                .mapping = mapping,
                .learned = part,
                .rebuilt = part && part->rebuilt,
                .taken   = taken
            }
        );
    }
    for (auto& [name, mapping] : factory.mInputMappingTemplates) {
        inject(
            Injection{
                .name    = name,
                .mapping = mapping,
                .learned = learnedMappingOf(input, gamepad, name),
                .taken   = input.taken[name]
            }
        );
    }
}

static void backupKeys(::IOptionRegistry& options) {
    auto&      profile = InputProfile::get();
    auto const slots   = InputIndex::get().actions();
    auto const backup  = [&](LayoutKind kind, ::RemappingLayout const& layout) {
        auto const keys = keysByAction(layout);
        for (std::size_t action = 0; action < keys.size(); ++action) {
            profile.setKeys(kind, slots[action].action, keys[action]);
        }
    };
    if (auto const standard = options.getKeyboardRemappingByType(::KeyboardType::Standard)) {
        backup(LayoutKind::Standard, *standard);
    }
    if (auto const full = options.getKeyboardRemappingByType(::KeyboardType::FullKeyboard)) {
        backup(LayoutKind::FullKeyboard, *full);
    }
    backup(LayoutKind::Gamepad, options.getGamePadRemapping());
    profile.flush();
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    KeyboardControlsHook,
    memory::HookPriority::Highest,
    ::VanillaClientInputMappingFactory,
    &::VanillaClientInputMappingFactory::$_updateKeyboardAndMouseControls,
    void,
    ::IOptionRegistry& options
) {
    origin(options);
    if (probing) {
        return;
    }
    auto& index = InputIndex::get();
    if (index.actions().empty()) {
        return;
    }
    index.checkLlInputNames();
    auto const layout = options.getCurrentKeyboardRemapping();
    if (!layout) {
        registerNewHandlers();
        return;
    }
    auto const actions = boundActions(*layout, layoutKindOf(layout->mKeymappings));
    auto const client  = factoryClient(*this);
    injectMappings(*this, false, [&](Injection const& into) { injectKeyboard(into, *layout, actions, client); });
    registerNewHandlers();
    backupKeys(options);
    mappingsRebuilt();
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    GamepadControlsHook,
    memory::HookPriority::Normal,
    ::VanillaClientInputMappingFactory,
    &::VanillaClientInputMappingFactory::$_updateGameControllerControls,
    void
) {
    origin();
    if (probing || InputIndex::get().actions().empty()) {
        return;
    }
    auto const& layout  = mGameControllerRemappingLayout;
    auto const  actions = boundActions(layout, LayoutKind::Gamepad);
    auto const  client  = factoryClient(*this);
    injectMappings(*this, true, [&](Injection const& into) { injectGamepad(into, layout, actions, client); });
}

} // namespace ll::content::core::input
