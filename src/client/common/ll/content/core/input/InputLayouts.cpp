#include "ll/content/core/input/InputLayouts.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "gsl/util"

#include "ll/api/base/Containers.h"
#include "ll/api/base/ScopedValue.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"

#include "ll/content/core/ContentMod.h"

#include "mc/client/input/DuplicateKey.h"
#include "mc/client/input/GamePadRemappingLayout.h"
#include "mc/client/input/KeyboardRemappingLayout.h"
#include "mc/client/input/Keymapping.h"
#include "mc/client/input/RemappingLayout.h"
#include "mc/client/input/RemappingLayoutRawIndex.h"
#include "mc/client/input/VanillaClientInputMappingFactory.h"
#include "mc/client/options/IOptionRegistry.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/Keyboard.h"
#include "mc/deps/input/KeyboardAction.h"
#include "mc/deps/input/MouseAction.h"
#include "mc/deps/input/enums/RawInputType.h"
#include "mc/locale/I18n.h"
#include "mc/locale/Localization.h"

namespace ll::content::core::input {

using namespace i18n_literals;

LayoutKind layoutKindOf(std::vector<::Keymapping> const& keymappings) { return knownLayoutOf(keymappings).kind; }

std::vector<int> layoutKeys(std::vector<int> keys) {
    if (keys.empty()) {
        keys.push_back(0);
    }
    return keys;
}

client::Modifier defaultModifiersOf(LayoutKind kind, ActionSlot const& slot, int key) noexcept {
    if (kind != LayoutKind::Standard && kind != LayoutKind::FullKeyboard) {
        return client::Modifier::None;
    }
    for (auto const& combo : slot.holder.getDefinition().keyboard) {
        if (combo.key == key) {
            return combo.modifiers;
        }
    }
    return client::Modifier::None;
}

client::Modifier modifiersOf(LayoutKind kind, ActionSlot const& slot, int key) {
    if (kind != LayoutKind::Standard && kind != LayoutKind::FullKeyboard) {
        return client::Modifier::None;
    }
    if (auto stored = InputProfile::get().modifiers(kind, slot.action, key)) {
        return *stored;
    }
    return defaultModifiersOf(kind, slot, key);
}

static std::vector<int> boundKeys(::Keymapping const& mapping) {
    std::vector<int> keys;
    for (int key : mapping.mKeys) {
        if (key != 0) {
            keys.push_back(key);
        }
    }
    return keys;
}

std::vector<int> keysOf(::RemappingLayout const& layout, ActionSlot const& slot) {
    return boundKeys(layout.getKeymappingByAction(slot.action));
}

std::vector<std::vector<int>> keysByAction(::RemappingLayout const& layout) {
    auto const&                   index = InputIndex::get();
    std::vector<std::vector<int>> keys(index.actions().size());
    for (auto const& mapping : layout.mKeymappings) {
        if (auto const* slot = index.findAction(mapping.mAction)) {
            keys[index.indexOf(*slot)] = boundKeys(mapping);
        }
    }
    return keys;
}

std::string modifiersText(client::Modifier modifiers) {
    std::string text;
    for (auto const& each : ModifierButtons) {
        if ((modifiers & each.modifier) != client::Modifier::None) {
            text += ::getI18n().get(std::string{::Keyboard::_shortKeyNames()[each.key]}, nullptr);
            text += " + ";
        }
    }
    return text;
}

[[nodiscard]] static client::Modifier distinctModifiers(int key, client::Modifier modifiers) noexcept {
    return key < 0 ? client::Modifier::None : modifiers;
}

static thread_local bool askingGame = false;

static std::vector<::DuplicateKey>
askGameRule(::RemappingLayoutRawIndex const& raw, std::vector<::Keymapping>& read, std::vector<::Keymapping>& list) {
    std::swap(read, list);
    auto const        swapBack = ::gsl::finally([&] { std::swap(read, list); });
    ScopedValue const asking{askingGame, true};
    return raw.generateIndicesOfDuplicates();
}

static SmallStringMap<bool>& sharesWithOrdinaryActions() {
    static SmallStringMap<bool> instance;
    return instance;
}

static constexpr std::string_view OrdinaryAction = "key.levilamina.ordinary";

static void learnGameActions(
    ::RemappingLayoutRawIndex const& raw,
    std::vector<::Keymapping>&       read,
    std::vector<::Keymapping> const& mappings
) {
    auto&                     learned = sharesWithOrdinaryActions();
    auto const&               index   = InputIndex::get();
    std::vector<::Keymapping> probe;
    std::vector<int>          keys;
    for (auto const& mapping : mappings) {
        auto const& action = mapping.mAction;
        if (index.findAction(action) != nullptr || !learned.emplace(action, false).second) {
            continue;
        }
        keys.push_back(static_cast<int>(probe.size()) + 1);
        probe.emplace_back(action, std::vector<int>{keys.back()}, true, false);
    }
    if (probe.empty()) {
        return;
    }
    auto const ordinary = probe.size();
    probe.emplace_back(std::string{OrdinaryAction}, keys, true, false);
    for (auto const& duplicate : askGameRule(raw, read, probe)) {
        if (duplicate.index < ordinary) {
            learned[probe[duplicate.index].mAction] = true;
        }
    }
}

static bool sharesWithOrdinaryAction(std::string const& action) {
    auto const& learned = sharesWithOrdinaryActions();
    auto const  found   = learned.find(action);
    return found != learned.end() && found->second;
}

static std::string_view fixedInContext(KnownLayout const& known, ActionSlot const& slot, int key) {
    if (known.input == nullptr) {
        return {};
    }
    for (auto const& mapping : InputIndex::get().mappingsOf(slot.context)) {
        if (auto const button = fixedBinding(*known.input, known.kind, mapping, *known.layout, key); !button.empty()) {
            return button;
        }
    }
    return {};
}

static bool boundInContext(KnownLayout const& known, ActionSlot const& slot, std::string const& action) {
    return known.input == nullptr
        || std::ranges::any_of(InputIndex::get().mappingsOf(slot.context), [&](std::string const& mapping) {
               return bindsGameAction(*known.input, known.kind, mapping, action);
           });
}

static std::string_view
gameKeyUser(KnownLayout const& known, std::vector<::Keymapping> const& keymappings, ActionSlot const& slot, int key) {
    if (auto const fixed = fixedInContext(known, slot, key); !fixed.empty()) {
        return fixed;
    }
    auto const& index = InputIndex::get();
    for (auto const& mapping : keymappings) {
        auto const& action = mapping.mAction;
        if (index.findAction(action) == nullptr && std::ranges::contains(mapping.mKeys, key)
            && sharesWithOrdinaryAction(action) && boundInContext(known, slot, action)) {
            return action;
        }
    }
    return {};
}

static GameCombination gameCombinationInContext(
    KnownLayout const&               known,
    std::vector<::Keymapping> const& keymappings,
    ActionSlot const&                slot,
    int                              key,
    client::Modifier                 modifiers
) {
    GameCombination combination;
    if (known.input == nullptr) {
        return combination;
    }
    for (auto const& mapping : InputIndex::get().mappingsOf(slot.context)) {
        auto const use = gameCombination(*known.input, mapping, *known.layout, keymappings, key, modifiers);
        if (use.taken && !combination.taken) {
            combination.chord = use.chord;
        }
        combination.taken = combination.taken || use.taken;
        combination.kept  = combination.kept || use.kept;
    }
    return combination;
}

static void checkInputCodes(::IOptionRegistry& options) {
    static bool checked = false;
    if (std::exchange(checked, true)) {
        return;
    }
    if (auto const keyboard = options.getCurrentKeyboardRemapping()) {
        auto const button = static_cast<int>(::MouseAction::ActionLeft);
        if (auto const key = keyboard->_rawKeyToKey(button, ::RawInputType::MouseButton);
            key != client::mouseButton(button)) {
            getLogger().error(
                "mouseButton({0}) is the key {1}, but the game's keyboard layouts take mouse button {0} as the key {2}, so input actions bind other mouse buttons"_tr(
                    button,
                    client::mouseButton(button),
                    key
                )
            );
        }
    }
    auto const& gamepad = options.getGamePadRemapping();
    auto const  check   = [&](::TriggerIndiciesEnum trigger, client::GamepadButton button, std::string_view name) {
        if (auto const key = gamepad._rawKeyToKey(static_cast<int>(trigger), ::RawInputType::GamepadTrigger);
            key != static_cast<int>(button)) {
            getLogger().error(
                "GamepadButton::{0} is the key {1}, but the game's gamepad layout takes that trigger as the key {2}, so input actions bind other triggers"_tr(
                    name,
                    static_cast<int>(button),
                    key
                )
            );
        }
    };
    check(::TriggerIndiciesEnum::LT, client::GamepadButton::LeftTrigger, "LeftTrigger");
    check(::TriggerIndiciesEnum::RT, client::GamepadButton::RightTrigger, "RightTrigger");
}

enum class KeysFrom : std::uint8_t {
    Options,
    Profile,
};

struct LayoutDefaults {
    KnownLayout                known;
    SmallStringMap<KeysFrom>   loaded;
    SmallDenseSet<std::string> appended;
};

static thread_local std::vector<LayoutDefaults>* populating{};

static void warnTaken(LayoutKind kind, ActionSlot const& slot, int key, std::string_view occupant) {
    auto&      logger = getLogger(*slot.holder.getEntry());
    auto const id     = slot.holder.getId().str();
    switch (kind) {
    case LayoutKind::Standard:
        logger.warn(
            "{0}: {2} takes its key {1} on the standard keyboard layout, so it starts without that key there"_tr(
                id,
                key,
                occupant
            )
        );
        break;
    case LayoutKind::FullKeyboard:
        logger.warn(
            "{0}: {2} takes its key {1} on the full keyboard layout, so it starts without that key there"_tr(
                id,
                key,
                occupant
            )
        );
        break;
    case LayoutKind::Gamepad:
        logger.warn("{0}: {2} takes its gamepad button {1}, so it starts without that button"_tr(id, key, occupant));
        break;
    default:
        break;
    }
}

static void warnRepeated(LayoutKind kind, ActionSlot const& slot, int key) {
    auto&      logger = getLogger(*slot.holder.getEntry());
    auto const id     = slot.holder.getId().str();
    switch (kind) {
    case LayoutKind::Standard:
        logger.warn(
            "{0}: its defaults give the key {1} twice with different modifiers, so only the first applies on the standard keyboard layout"_tr(
                id,
                key
            )
        );
        break;
    case LayoutKind::FullKeyboard:
        logger.warn(
            "{0}: its defaults give the key {1} twice with different modifiers, so only the first applies on the full keyboard layout"_tr(
                id,
                key
            )
        );
        break;
    default:
        break;
    }
}

static void warnShared(LayoutKind kind, ActionSlot const& slot) {
    auto&      logger = getLogger(*slot.holder.getEntry());
    auto const id     = slot.holder.getId().str();
    switch (kind) {
    case LayoutKind::Standard:
        logger.error(
            "{0} becomes the game action {1}, which another default mapping uses on the standard keyboard layout, so the two share keys there"_tr(
                id,
                slot.action
            )
        );
        break;
    case LayoutKind::FullKeyboard:
        logger.error(
            "{0} becomes the game action {1}, which another default mapping uses on the full keyboard layout, so the two share keys there"_tr(
                id,
                slot.action
            )
        );
        break;
    case LayoutKind::Gamepad:
        logger.error(
            "{0} becomes the game action {1}, which another default gamepad mapping uses, so the two share buttons"_tr(
                id,
                slot.action
            )
        );
        break;
    default:
        break;
    }
}

struct DefaultCombos {
    std::vector<client::KeyCombo> kept;
    std::vector<int>              repeated;
};

static DefaultCombos defaultCombos(LayoutKind kind, ActionSlot const& slot) {
    DefaultCombos combos;
    auto const    add = [&](client::KeyCombo combo) {
        if (combo.key == 0) {
            return;
        }
        auto const earlier = std::ranges::find(combos.kept, combo.key, &client::KeyCombo::key);
        if (earlier == combos.kept.end()) {
            combos.kept.push_back(combo);
        } else if (earlier->modifiers != combo.modifiers && !std::ranges::contains(combos.repeated, combo.key)) {
            combos.repeated.push_back(combo.key);
        }
    };
    if (kind == LayoutKind::Gamepad) {
        for (auto const button : slot.holder.getDefinition().gamepad) {
            add({static_cast<int>(button)});
        }
    } else {
        for (auto const& combo : slot.holder.getDefinition().keyboard) {
            add(combo);
        }
    }
    return combos;
}

static void appendDefaults(LayoutKind kind, std::vector<::Keymapping>& defaults, SmallDenseSet<std::string>& appended) {
    std::vector<::Keymapping> rows;
    for (auto const& slot : InputIndex::get().actions()) {
        if (std::ranges::any_of(defaults, [&](::Keymapping const& mapping) {
                return mapping.mAction == slot.action;
            })) {
            warnShared(kind, slot);
            continue;
        }
        std::vector<int> keys;
        for (auto const& combo : defaultCombos(kind, slot).kept) {
            keys.push_back(combo.key);
        }
        rows.emplace_back(slot.action, layoutKeys(std::move(keys)), true, false);
        appended.insert(slot.action);
    }
    auto const at = kind == LayoutKind::Gamepad
                      ? defaults.end()
                      : std::ranges::find_if(defaults, std::not_fn(&::Keymapping::isRemappable));
    defaults.insert(at, rows.begin(), rows.end());
}

static void restoreBackups(LayoutDefaults& setup) {
    auto&      layout = *setup.known.layout;
    auto&      loaded = setup.loaded;
    auto const kind   = setup.known.kind;
    for (auto const& slot : InputIndex::get().actions()) {
        if (loaded.contains(slot.action)) {
            continue;
        }
        if (auto keys = InputProfile::get().keys(kind, slot.action)) {
            layout.setMapping(slot.action, layoutKeys(std::move(*keys)));
            loaded.emplace(slot.action, KeysFrom::Profile);
        }
    }
}

static ActionSlot const* takenByEarlierAction(
    std::span<std::vector<client::KeyCombo> const> kept,
    ActionSlot const&                              slot,
    client::KeyCombo                               combo
) {
    auto const& index     = InputIndex::get();
    auto const  actions   = index.actions();
    auto const  priority  = index.contextOf(slot).priority;
    auto const  modifiers = distinctModifiers(combo.key, combo.modifiers);
    auto const  same      = [&](client::KeyCombo const& other) {
        return other.key == combo.key && distinctModifiers(other.key, other.modifiers) == modifiers;
    };
    for (std::size_t other = 0; other < index.indexOf(slot); ++other) {
        if (index.contextOf(actions[other]).priority == priority && index.overlaps(actions[other], slot)
            && std::ranges::any_of(kept[other], same)) {
            return &actions[other];
        }
    }
    return nullptr;
}

static std::string_view takenByGame(KnownLayout const& known, ActionSlot const& slot, client::KeyCombo combo) {
    if (InputIndex::get().takesOver(slot)) {
        return {};
    }
    auto const& defaults = known.layout->mDefaultMappings;
    if (combo.modifiers != client::Modifier::None) {
        if (auto const combination = gameCombinationInContext(known, defaults, slot, combo.key, combo.modifiers);
            combination.taken) {
            return combination.chord;
        }
        if (distinctModifiers(combo.key, combo.modifiers) != client::Modifier::None) {
            return {};
        }
    }
    return gameKeyUser(known, defaults, slot, combo.key);
}

struct BoundKey {
    std::size_t       raw{};
    int               key{};
    bool              remappable{};
    ActionSlot const* slot{};
    client::Modifier  modifiers{};
};

static std::vector<BoundKey> boundKeysOf(std::vector<::Keymapping> const& mappings, LayoutKind kind) {
    auto const&           index = InputIndex::get();
    std::vector<BoundKey> bound;
    for (std::size_t i = 0; i < mappings.size(); ++i) {
        auto const& mapping = mappings[i];
        auto const* slot    = index.findAction(mapping.mAction);
        for (int key : mapping.mKeys) {
            if (key != 0) {
                bound.push_back({
                    .raw        = i,
                    .key        = key,
                    .remappable = mapping.isRemappable(),
                    .slot       = slot,
                    .modifiers  = slot != nullptr ? modifiersOf(kind, *slot, key) : client::Modifier::None,
                });
            }
        }
    }
    return bound;
}

static bool conflicting(
    BoundKey const&                  own,
    BoundKey const&                  other,
    std::vector<::Keymapping> const& mappings,
    KnownLayout const&               known
) {
    auto const& index     = InputIndex::get();
    auto const  modifiers = distinctModifiers(own.key, own.modifiers);
    if (other.slot != nullptr) {
        return modifiers == distinctModifiers(other.key, other.modifiers)
            && index.contextOf(*own.slot).priority == index.contextOf(*other.slot).priority
            && index.overlaps(*own.slot, *other.slot);
    }
    if (index.takesOver(*own.slot) || modifiers != client::Modifier::None) {
        return false;
    }
    auto const& action = mappings[other.raw].mAction;
    return sharesWithOrdinaryAction(action) && boundInContext(known, *own.slot, action);
}

static bool keysFromOptions(SmallStringMap<KeysFrom> const& loaded, std::string const& action) {
    auto const found = loaded.find(action);
    return found != loaded.end() && found->second == KeysFrom::Options;
}

static void yieldToBoundKeys(LayoutDefaults const& setup) {
    auto const& known   = setup.known;
    auto&       current = known.layout->mKeymappings;
    auto const  bound   = boundKeysOf(current, known.kind);
    auto const  yields  = [&](BoundKey const& entry) {
        return entry.slot != nullptr && !keysFromOptions(setup.loaded, entry.slot->action);
    };
    std::vector<bool> dropped(bound.size());
    for (std::size_t own = 0; own < bound.size(); ++own) {
        auto const& entry = bound[own];
        if (!entry.remappable || !yields(entry)) {
            continue;
        }
        for (std::size_t other = 0; other < bound.size(); ++other) {
            auto const& taker = bound[other];
            if (dropped[other] || taker.raw == entry.raw || taker.key != entry.key || !taker.remappable
                || (yields(taker) && taker.raw > entry.raw) || !conflicting(entry, taker, current, known)) {
                continue;
            }
            dropped[own] = true;
            warnTaken(known.kind, *entry.slot, entry.key, current[taker.raw].mAction);
            break;
        }
    }
    for (std::size_t i = 0; i < bound.size(); ++i) {
        if (dropped[i]) {
            auto& keys = current[bound[i].raw].mKeys;
            std::erase(keys, bound[i].key);
            keys = layoutKeys(std::move(keys));
        }
    }
}

static void settleDefaults(LayoutDefaults const& setup) {
    auto const& [known, loaded, appended] = setup;
    auto const  kind                      = known.kind;
    auto&       layout                    = *known.layout;
    auto const& index                     = InputIndex::get();
    auto&       defaults                  = layout.mDefaultMappings;
    auto&       current                   = layout.mKeymappings;
    learnGameActions(layout.mLayoutRawIndex, current, defaults);
    std::vector<std::vector<client::KeyCombo>> kept(index.actions().size());
    for (auto const& slot : index.actions()) {
        if (!appended.contains(slot.action)) {
            continue;
        }
        auto const combos = defaultCombos(kind, slot);
        for (auto const key : combos.repeated) {
            warnRepeated(kind, slot, key);
        }
        auto&            keptCombos = kept[index.indexOf(slot)];
        std::vector<int> keys;
        for (auto const& combo : combos.kept) {
            auto const* earlier = takenByEarlierAction(kept, slot, combo);
            auto const  occupant =
                earlier != nullptr ? std::string_view{earlier->action} : takenByGame(known, slot, combo);
            if (!occupant.empty()) {
                warnTaken(kind, slot, combo.key, occupant);
                continue;
            }
            keptCombos.push_back(combo);
            keys.push_back(combo.key);
        }
        auto const ofAction = [&](::Keymapping const& mapping) { return mapping.mAction == slot.action; };
        auto const own      = std::ranges::find_if(defaults, ofAction);
        auto       settled  = layoutKeys(std::move(keys));
        if (own == defaults.end() || own->mKeys == settled) {
            continue;
        }
        if (auto const used = std::ranges::find_if(current, ofAction);
            used != current.end() && !loaded.contains(slot.action) && used->mKeys == own->mKeys) {
            used->mKeys = settled;
        }
        own->mKeys = std::move(settled);
    }
    yieldToBoundKeys(setup);
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    InputMappingTemplatesHook,
    memory::HookPriority::Normal,
    ::VanillaClientInputMappingFactory,
    &::VanillaClientInputMappingFactory::$createInputMappingTemplates,
    void,
    ::IOptionRegistry& options
) {
    rememberLayouts(options);
    auto& index = InputIndex::get();
    index.build();
    std::vector<LayoutDefaults> layouts;
    {
        ScopedValue const filling{populating, &layouts};
        origin(options);
    }
    std::vector<std::string> names;
    for (auto const& [name, mapping] : mInputMappingTemplates) {
        names.push_back(name);
    }
    index.setGameMappings(names);
    if (index.actions().empty()) {
        return;
    }
    checkInputCodes(options);
    learnGameInput(*this, options);
    for (auto const& setup : layouts) {
        settleDefaults(setup);
    }
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    AssignDefaultMappingHook,
    memory::HookPriority::Normal,
    ::RemappingLayout,
    &::RemappingLayout::assignDefaultMapping,
    void,
    std::vector<::Keymapping>&& defaults
) {
    auto known = populating ? knownLayoutOf(mKeymappings) : KnownLayout{};
    if (known.kind == LayoutKind::Other) {
        origin(std::move(defaults));
        return;
    }
    LayoutDefaults setup{.known = std::move(known)};
    for (auto const& mapping : mKeymappings) {
        if (InputIndex::get().findAction(mapping.mAction)) {
            setup.loaded.emplace(mapping.mAction, KeysFrom::Options);
        }
    }
    appendDefaults(setup.known.kind, defaults, setup.appended);
    origin(std::move(defaults));
    restoreBackups(setup);
    populating->push_back(std::move(setup));
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    SetMappingHook,
    memory::HookPriority::Normal,
    ::RemappingLayout,
    &::RemappingLayout::setMapping,
    void,
    std::string_view        action,
    std::vector<int> const& keys
) {
    auto const& defaults = mDefaultMappings;
    if (defaults.empty()) {
        origin(action, keys);
        return;
    }
    auto const named = [&](::Keymapping const& mapping) { return mapping.mAction == action; };
    if (std::ranges::none_of(defaults, named) && std::ranges::none_of(mKeymappings, named)) {
        return;
    }
    origin(action, keys);
}

template <class GameRule>
static std::vector<::DuplicateKey> gameDuplicates(std::vector<::Keymapping>& mappings, GameRule&& rule) {
    auto const&                                           index = InputIndex::get();
    std::vector<std::pair<std::size_t, std::vector<int>>> hidden;
    auto const                                            reveal = ::gsl::finally([&] {
        for (auto& [i, keys] : hidden) {
            std::swap(mappings[i].mKeys, keys);
        }
    });
    for (std::size_t i = 0; i < mappings.size(); ++i) {
        if (index.findAction(mappings[i].mAction) != nullptr) {
            std::swap(mappings[i].mKeys, hidden.emplace_back(i, std::vector<int>{0}).second);
        }
    }
    return rule();
}

template <class GameRule>
static std::vector<::DuplicateKey> duplicatesWithActions(
    std::vector<::Keymapping>&       mappings,
    ::RemappingLayoutRawIndex const& raw,
    bool                             rawIndices,
    GameRule&&                       rule
) {
    auto const& index = InputIndex::get();
    if (index.actions().empty()) {
        return rule();
    }
    auto result = gameDuplicates(mappings, rule);
    learnGameActions(raw, mappings, mappings);
    auto const                 known = knownLayoutOf(mappings);
    auto const                 bound = boundKeysOf(mappings, known.kind);
    std::vector<std::size_t>   remappableIndex(mappings.size());
    SmallDenseSet<std::size_t> ownPositions;
    std::size_t                remappable = 0;
    for (std::size_t i = 0; i < mappings.size(); ++i) {
        remappableIndex[i] = remappable;
        if (index.findAction(mappings[i].mAction) != nullptr) {
            ownPositions.insert(rawIndices ? i : remappable);
        }
        if (mappings[i].isRemappable()) {
            ++remappable;
        }
    }
    std::erase_if(result, [&](::DuplicateKey const& duplicate) {
        return duplicate.key == 0 || ownPositions.contains(duplicate.index);
    });
    SmallDenseSet<std::pair<std::size_t, int>> listed;
    for (auto const& duplicate : result) {
        listed.emplace(duplicate.index, duplicate.key);
    }
    auto const add = [&](BoundKey const& entry) {
        auto const position = rawIndices ? entry.raw : remappableIndex[entry.raw];
        if (listed.emplace(position, entry.key).second) {
            ::DuplicateKey duplicate;
            duplicate.index = position;
            duplicate.key   = entry.key;
            result.push_back(duplicate);
        }
    };
    for (std::size_t later = 0; later < bound.size(); ++later) {
        for (std::size_t earlier = 0; earlier < later; ++earlier) {
            auto const& lhs = bound[earlier];
            auto const& rhs = bound[later];
            if (lhs.key != rhs.key || lhs.raw == rhs.raw || !lhs.remappable || !rhs.remappable
                || (lhs.slot == nullptr && rhs.slot == nullptr)) {
                continue;
            }
            auto const& own   = lhs.slot != nullptr ? lhs : rhs;
            auto const& other = lhs.slot != nullptr ? rhs : lhs;
            if (conflicting(own, other, mappings, known)) {
                add(lhs);
                add(rhs);
            }
        }
    }
    return result;
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    DuplicatesHook,
    memory::HookPriority::Normal,
    ::RemappingLayout,
    &::RemappingLayout::generateIndicesOfDuplicates,
    std::vector<::DuplicateKey>
) {
    return duplicatesWithActions(mKeymappings, mLayoutRawIndex, false, [this] { return origin(); });
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    RawDuplicatesHook,
    memory::HookPriority::Normal,
    ::RemappingLayoutRawIndex,
    &::RemappingLayoutRawIndex::generateIndicesOfDuplicates,
    std::vector<::DuplicateKey>
) {
    if (askingGame) {
        return origin();
    }
    return duplicatesWithActions(mKeymappings, *this, true, [this] { return origin(); });
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    DefaultMappingHook,
    memory::HookPriority::Normal,
    ::RemappingLayoutRawIndex,
    &::RemappingLayoutRawIndex::isKeymappingDefault,
    bool,
    uint64 index
) {
    auto const isDefault = origin(index);
    if (!isDefault || index >= mKeymappings.size()) {
        return isDefault;
    }
    auto const& mapping = mKeymappings[index];
    auto const* slot    = InputIndex::get().findAction(mapping.mAction);
    if (slot == nullptr) {
        return true;
    }
    auto const kind = layoutKindOf(mKeymappings);
    return std::ranges::all_of(mapping.mKeys, [&](int key) {
        return key == 0 || modifiersOf(kind, *slot, key) == defaultModifiersOf(kind, *slot, key);
    });
}

static bool refusesCombination(
    KnownLayout const&               known,
    std::vector<::Keymapping> const& keymappings,
    ActionSlot const&                slot,
    int                              key,
    client::Modifier                 modifiers
) {
    return gameCombinationInContext(known, keymappings, slot, key, modifiers).kept
        || (key < 0 && !gameKeyUser(known, keymappings, slot, key).empty());
}

LL_AUTO_TYPE_INSTANCE_HOOK(
    CaptureHook,
    memory::HookPriority::Normal,
    ::KeyboardRemappingLayout,
    &::KeyboardRemappingLayout::$setMappingWithRawInput,
    void,
    std::string const& action,
    int                rawKeyIndex,
    ::RawInputType     rawKeyType
) {
    auto const& index = InputIndex::get();
    auto const* slot  = index.findAction(action);
    if (slot == nullptr) {
        origin(action, rawKeyIndex, rawKeyType);
        return;
    }
    auto const previous = layoutKeys(getKeymappingByAction(action).mKeys);
    origin(action, rawKeyIndex, rawKeyType);
    auto const keys = keysOf(*this, *slot);
    if (keys.empty()) {
        return;
    }
    auto const key       = keys.front();
    auto       modifiers = client::Modifier::None;
    if (rawKeyType == ::RawInputType::Keyboard || rawKeyType == ::RawInputType::MouseButton) {
        for (auto const& each : ModifierButtons) {
            if (each.key != key && ::Keyboard::_states()[each.key] == ::KeyboardAction::Keydown) {
                modifiers = modifiers | each.modifier;
            }
        }
    }
    auto const known = knownLayoutOf(mKeymappings);
    if (modifiers != client::Modifier::None && !index.takesOver(*slot) && known.input != nullptr
        && refusesCombination(known, mKeymappings, *slot, key, modifiers)) {
        setMapping(action, previous);
        return;
    }
    auto& profile = InputProfile::get();
    profile.setModifiers(known.kind, slot->action, key, modifiers);
    profile.flush();
}

} // namespace ll::content::core::input
