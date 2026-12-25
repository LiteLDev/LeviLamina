#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/GamepadButton.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FocusNavigationController; }
// clang-format on

namespace OreUI {

class FocusShortcutRegistry {
public:
    // FocusShortcutRegistry inner types declare
    // clang-format off
    struct Shortcut;
    // clang-format on

    // FocusShortcutRegistry inner types define
    using FocusNodeId = uint;

    struct Shortcut {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::GamepadButton button;
        ::std::string          locKey;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~Shortcut();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FocusNavigationController const&                                           mController;
    ::std::unordered_map<uint, ::std::vector<::OreUI::FocusShortcutRegistry::Shortcut>> mShortcuts;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FocusShortcutRegistry(::OreUI::FocusNavigationController const& controller);
#endif

    MCNAPI void clear();

    MCNAPI uint findOwner(::OreUI::GamepadButton button) const;

#if defined(LL_PLAT_A)
    MCNAPI void removeShortcuts(uint id);
#endif

    MCNAPI void setShortcuts(uint id, ::std::vector<::OreUI::FocusShortcutRegistry::Shortcut> shortcuts);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit FocusShortcutRegistry(::OreUI::FocusNavigationController const& controller);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FocusShortcutRegistry& operator=(FocusShortcutRegistry const&);
    FocusShortcutRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::FocusNavigationController const& controller);
#endif
    // NOLINTEND
};

} // namespace OreUI
