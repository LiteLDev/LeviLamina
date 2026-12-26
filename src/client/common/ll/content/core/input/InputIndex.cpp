#include "ll/content/core/input/InputIndex.h"

#include <algorithm>
#include <cstddef>
#include <initializer_list>
#include <span>
#include <string>
#include <string_view>
#include <utility>

#include "ll/api/i18n/I18n.h"
#include "ll/api/input/KeyRegistry.h"

#include "ll/content/core/ContentMod.h"
#include "ll/content/core/registry/References.h"
#include "ll/content/core/registry/RegistryFreeze.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Registry.h"

#include "mc/client/input/vanilla/remapping/Action.h"
#include "mc/client/input/vanilla/remapping/ActionEnum.h"
#include "mc/client/input/vanilla/remapping/Remapping.h"
#include "mc/deps/core/string/StringHash.h"

namespace ll::content::core::input {

using namespace i18n_literals;

VanillaContexts& vanillaContexts() {
    static VanillaContexts instance;
    return instance;
}

void registerVanillaContexts() {
    auto& vanilla    = vanillaContexts();
    vanilla.gameplay = vanilla.contexts.add("gameplay", client::InputContext{});
    vanilla.screen   = vanilla.contexts.add("screen", client::InputContext{.mappings = {std::string{ScreenMapping}}});
}

InputIndex& InputIndex::get() {
    static InputIndex instance;
    return instance;
}

std::size_t InputIndex::addContext(Holder<client::InputContext> const& holder) {
    for (std::size_t i = 0; i < mContexts.size(); ++i) {
        if (mContexts[i].holder == holder) {
            return i;
        }
    }
    ContextSlot                              slot{.holder = holder, .priority = holder.getDefinition().priority};
    std::vector<client::InputContext const*> chain;
    for (auto source = holder; source; source = source.getDefinition().mappingsFrom.getHolder()) {
        auto const& definition = source.getDefinition();
        if (std::ranges::find(chain, &definition) != chain.end()) {
            getLogger(*holder.getEntry())
                .error(
                    "The mappingsFrom chain of {0} contains a cycle, so it uses the gameplay mappings"_tr(
                        holder.getId().str()
                    )
                );
            break;
        }
        chain.push_back(&definition);
        if (!definition.mappings.empty()) {
            slot.mappings = definition.mappings;
            break;
        }
    }
    slot.onScreens = std::ranges::any_of(slot.mappings, [](std::string const& mapping) {
        return mapping.starts_with(ScreenMapping);
    });
    mContexts.push_back(std::move(slot));
    return mContexts.size() - 1;
}

std::optional<std::size_t> InputIndex::contextIndex(Holder<client::InputContext> const& holder) const {
    for (std::size_t i = 0; i < mContexts.size(); ++i) {
        if (mContexts[i].holder == holder) {
            return i;
        }
    }
    return std::nullopt;
}

static bool isGameAction(std::string_view action) {
    std::span const actions{::Remapping::ActionList(), static_cast<std::size_t>(::Remapping::ActionEnum::COUNT)};
    return std::ranges::any_of(actions, [&](::Remapping::Action const& each) { return each.mActionName == action; });
}

static bool namesKeyOf(std::span<std::string const> llInputKeys, std::string_view action) {
    return std::ranges::contains(llInputKeys, action.substr(ActionPrefix.size()));
}

void InputIndex::build() {
    if (mBuilt) {
        return;
    }
    freezeRegistries();
    mBuilt                  = true;
    auto const& vanilla     = vanillaContexts();
    auto const  llInputKeys = ::ll::input::KeyRegistry::getInstance().getRegisteredKeys();
    addContext(vanilla.gameplay);
    addContext(vanilla.screen);
    for (auto const& holder : Registries::getHolders<client::InputContext>()) {
        resolveReference(*holder.getEntry(), holder.getDefinition().mappingsFrom);
        addContext(holder);
    }
    for (auto const& holder : Registries::getHolders<client::InputAction>()) {
        auto action = client::actionName(holder);
        if (isGameAction(action)) {
            getLogger(*holder.getEntry())
                .error(
                    "{0} becomes the game action {1}, which is one of the game's own"_tr(holder.getId().str(), action)
                );
            continue;
        }
        if (namesKeyOf(llInputKeys, action)) {
            getLogger(*holder.getEntry())
                .error(
                    "{0} becomes the game action {1}, which a key of ll::input already uses"_tr(
                        holder.getId().str(),
                        action
                    )
                );
            continue;
        }
        if (auto const earlier = mByAction.find(action); earlier != mByAction.end()) {
            getLogger(*holder.getEntry())
                .error(
                    "{0} becomes the game action {1}, which the input action {2} already becomes"_tr(
                        holder.getId().str(),
                        action,
                        mActions[earlier->second].holder.getId().str()
                    )
                );
            continue;
        }
        auto const& definition = holder.getDefinition();
        auto const  context    = resolveReference(*holder.getEntry(), definition.context);
        if (definition.context.isSet() && !context) {
            continue;
        }
        ActionSlot slot{
            .holder  = holder,
            .action  = action,
            .button  = std::string{ButtonPrefix} + action.substr(ActionPrefix.size()),
            .context = addContext(context ? context : vanilla.gameplay),
        };
        slot.mouseButton   = slot.button + ":mouse";
        slot.gamepadButton = slot.button + ":gamepad";
        slot.buttonId      = ::StringHash{slot.button}.hash();
        for (auto const* button : {&slot.button, &slot.mouseButton, &slot.gamepadButton}) {
            mByButton.emplace(*button, mActions.size());
        }
        mByAction.emplace(slot.action, mActions.size());
        mByEntry.emplace(holder.getEntry(), mActions.size());
        mActions.push_back(std::move(slot));
    }
    mSharedWithLlInput.assign(mActions.size(), false);
}

void InputIndex::checkLlInputNames() {
    auto const llInputKeys = ::ll::input::KeyRegistry::getInstance().getRegisteredKeys();
    for (std::size_t i = 0; i < mActions.size(); ++i) {
        auto const& slot = mActions[i];
        if (mSharedWithLlInput[i] || !namesKeyOf(llInputKeys, slot.action)) {
            continue;
        }
        mSharedWithLlInput[i] = true;
        getLogger(*slot.holder.getEntry())
            .error(
                "{0} becomes the game action {1}, which a key of ll::input made after the game built its input mappings also uses, so that key stays unbound"_tr(
                    slot.holder.getId().str(),
                    slot.action
                )
            );
    }
}

ActionSlot const* InputIndex::findAction(std::string_view action) const {
    auto const found = mByAction.find(action);
    return found == mByAction.end() ? nullptr : &mActions[found->second];
}

ActionSlot const* InputIndex::findAction(Holder<client::InputAction> const& holder) const {
    auto const found = mByEntry.find(holder.getEntry());
    return found == mByEntry.end() ? nullptr : &mActions[found->second];
}

void InputIndex::setGameMappings(std::span<std::string const> names) {
    mGameplayMappings.clear();
    for (auto const& name : names) {
        if (name.starts_with(GameplayMappingPrefix)) {
            mGameplayMappings.push_back(name);
        }
    }
    std::ranges::sort(mGameplayMappings);
    if (std::exchange(mGameMappingsChecked, true)) {
        return;
    }
    if (mGameplayMappings.empty()) {
        getLogger().error(
            "None of the game's input mappings has a name that starts with {0}, so the input contexts that take its gameplay mappings apply in none"_tr(
                GameplayMappingPrefix
            )
        );
    }
    for (auto const& slot : mContexts) {
        for (auto const& mapping : slot.holder.getDefinition().mappings) {
            if (!std::ranges::contains(names, mapping)) {
                getLogger(*slot.holder.getEntry())
                    .error(
                        "{0} names the input mapping {1}, which the game doesn't have"_tr(
                            slot.holder.getId().str(),
                            mapping
                        )
                    );
            }
        }
    }
}

std::span<std::string const> InputIndex::mappingsOf(std::size_t context) const noexcept {
    auto const& mappings = mContexts[context].mappings;
    return mappings.empty() ? std::span<std::string const>{mGameplayMappings} : std::span<std::string const>{mappings};
}

bool InputIndex::appliesTo(std::size_t context, std::string_view mapping) const {
    return std::ranges::contains(mappingsOf(context), mapping);
}

bool InputIndex::overlaps(ActionSlot const& lhs, ActionSlot const& rhs) const {
    if (lhs.context == rhs.context) {
        return true;
    }
    auto const left = mappingsOf(lhs.context);
    return std::ranges::any_of(mappingsOf(rhs.context), [&](std::string const& mapping) {
        return std::ranges::contains(left, mapping);
    });
}

CombinationSlot const& InputIndex::combination(std::size_t action, client::KeyCombo keys) {
    auto& slot = mActions[action];
    for (auto const i : slot.combinations) {
        if (mCombinations[i].keys == keys) {
            return mCombinations[i];
        }
    }
    auto const suffix = std::to_string(keys.key) + ":" + std::to_string(static_cast<unsigned>(keys.modifiers));
    slot.combinations.push_back(mCombinations.size());
    auto const& combo = mCombinations.emplace_back(
        CombinationSlot{action, keys, slot.button + ":key" + suffix, slot.button + ":combination:" + suffix}
    );
    mByButton.emplace(combo.source, action);
    mByButton.emplace(combo.button, action);
    return combo;
}

ActionSlot const* InputIndex::findButton(std::string_view button) const {
    auto const found = mByButton.find(button);
    return found == mByButton.end() ? nullptr : &mActions[found->second];
}

} // namespace ll::content::core::input
