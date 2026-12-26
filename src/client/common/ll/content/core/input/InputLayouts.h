#pragma once

#include <array>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

#include "ll/content/client/input/InputAction.h"
#include "ll/content/core/input/InputIndex.h"
#include "ll/content/core/input/InputProfile.h"

#include "mc/deps/input/Keyboard.h"

class IOptionRegistry;
class Keymapping;
class RemappingLayout;
class VanillaClientInputMappingFactory;

namespace ll::content::core::input {

struct ModifierButton {
    client::Modifier modifier;
    std::string_view button;
    int              key;
};

inline constexpr std::array<ModifierButton, 3> ModifierButtons{
    {
     {client::Modifier::Control, "button.control", ::Keyboard::Control},
     {client::Modifier::Shift, "button.shift", ::Keyboard::Lshift},
     {client::Modifier::Alt, "button.alt", ::Keyboard::Menu},
     }
};

struct GameCombination {
    bool             taken{};
    bool             kept{};
    std::string_view chord;
};

struct LearnedInput;

struct KnownLayout {
    LayoutKind                         kind{LayoutKind::Other};
    std::shared_ptr<::RemappingLayout> layout;
    LearnedInput const*                input{};
};

[[nodiscard]] KnownLayout knownLayoutOf(std::vector<::Keymapping> const& mappings);

void learnGameInput(::VanillaClientInputMappingFactory& factory, ::IOptionRegistry& options);

[[nodiscard]] GameCombination gameCombination(
    LearnedInput const&              input,
    std::string const&               mapping,
    ::RemappingLayout const&         layout,
    std::vector<::Keymapping> const& keymappings,
    int                              key,
    client::Modifier                 modifiers
);

[[nodiscard]] std::string_view fixedBinding(
    LearnedInput const&      input,
    LayoutKind               kind,
    std::string const&       mapping,
    ::RemappingLayout const& layout,
    int                      key
);

[[nodiscard]] bool
bindsGameAction(LearnedInput const& input, LayoutKind kind, std::string const& mapping, std::string const& action);

void rememberLayouts(::IOptionRegistry& options);

[[nodiscard]] LayoutKind layoutKindOf(std::vector<::Keymapping> const& keymappings);

[[nodiscard]] std::vector<int> layoutKeys(std::vector<int> keys);

[[nodiscard]] client::Modifier modifiersOf(LayoutKind kind, ActionSlot const& slot, int key);

[[nodiscard]] client::Modifier defaultModifiersOf(LayoutKind kind, ActionSlot const& slot, int key) noexcept;

[[nodiscard]] std::vector<int> keysOf(::RemappingLayout const& layout, ActionSlot const& slot);

[[nodiscard]] std::vector<std::vector<int>> keysByAction(::RemappingLayout const& layout);

[[nodiscard]] std::string modifiersText(client::Modifier modifiers);

void installInputTokens();

} // namespace ll::content::core::input
