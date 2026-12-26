#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "ll/api/base/Containers.h"

#include "ll/content/Identifier.h"
#include "ll/content/client/input/InputAction.h"
#include "ll/content/registry/DeferredRegister.h"

namespace ll::content::core::input {

inline constexpr std::string_view ActionPrefix = "key.";

inline constexpr std::string_view ButtonPrefix = "button.";

inline constexpr std::string_view InputTokenPrefix = ":_input_";

inline constexpr std::string_view ScreenMapping = "screen";

inline constexpr std::string_view GameplayMappingPrefix = "gamePlay";

struct ContextSlot {
    Holder<client::InputContext> holder;
    std::vector<std::string>     mappings;
    int                          priority{};
    bool                         onScreens{};
};

struct ActionSlot {
    Holder<client::InputAction> holder;
    std::string                 action;
    std::string                 button;
    std::string                 mouseButton;
    std::string                 gamepadButton;
    std::uint32_t               buttonId{};
    std::size_t                 context{};
    std::vector<std::size_t>    combinations;
};

struct CombinationSlot {
    std::size_t      action;
    client::KeyCombo keys;
    std::string      source;
    std::string      button;
};

class InputIndex {
public:
    [[nodiscard]] static InputIndex& get();

    void build();

    void checkLlInputNames();

    [[nodiscard]] std::span<ActionSlot const> actions() const noexcept { return mActions; }

    [[nodiscard]] std::span<ContextSlot const> contexts() const noexcept { return mContexts; }

    [[nodiscard]] ActionSlot const* findAction(std::string_view action) const;

    [[nodiscard]] ActionSlot const* findAction(Holder<client::InputAction> const& holder) const;

    [[nodiscard]] CombinationSlot const& combination(std::size_t action, client::KeyCombo keys);

    [[nodiscard]] std::span<CombinationSlot const> combinations() const noexcept { return mCombinations; }

    [[nodiscard]] ActionSlot const* findButton(std::string_view button) const;

    [[nodiscard]] std::size_t indexOf(ActionSlot const& slot) const noexcept { return &slot - mActions.data(); }

    [[nodiscard]] std::optional<std::size_t> contextIndex(Holder<client::InputContext> const& holder) const;

    [[nodiscard]] ContextSlot const& contextOf(ActionSlot const& slot) const noexcept {
        return mContexts[slot.context];
    }

    [[nodiscard]] bool takesOver(ActionSlot const& slot) const noexcept { return contextOf(slot).priority > 0; }

    [[nodiscard]] bool onScreens(ActionSlot const& slot) const noexcept { return contextOf(slot).onScreens; }

    void setGameMappings(std::span<std::string const> names);

    [[nodiscard]] std::span<std::string const> mappingsOf(std::size_t context) const noexcept;

    [[nodiscard]] bool appliesTo(std::size_t context, std::string_view mapping) const;

    [[nodiscard]] bool overlaps(ActionSlot const& lhs, ActionSlot const& rhs) const;

private:
    std::size_t addContext(Holder<client::InputContext> const& holder);

    std::vector<CombinationSlot>                     mCombinations;
    std::vector<ActionSlot>                          mActions;
    std::vector<ContextSlot>                         mContexts;
    std::vector<std::string>                         mGameplayMappings;
    SmallStringMap<std::size_t>                      mByAction;
    SmallStringMap<std::size_t>                      mByButton;
    SmallDenseMap<RegistryEntry const*, std::size_t> mByEntry;
    std::vector<bool>                                mSharedWithLlInput;
    bool                                             mBuilt{};
    bool                                             mGameMappingsChecked{};
};

struct VanillaContexts {
    DeferredRegister<client::InputContext> contexts{"minecraft"};
    Holder<client::InputContext>           gameplay;
    Holder<client::InputContext>           screen;
};

[[nodiscard]] VanillaContexts& vanillaContexts();

void registerVanillaContexts();

} // namespace ll::content::core::input
