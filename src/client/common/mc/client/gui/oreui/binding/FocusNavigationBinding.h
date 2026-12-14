#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/GamepadButton.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FocusNavigationController; }
namespace OreUI { class FocusShortcutRegistry; }
namespace cohtml { class View; }
// clang-format on

namespace OreUI {

class FocusNavigationBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::View&                                   mView;
    ::OreUI::FocusNavigationController*               mController;
    ::std::unique_ptr<::OreUI::FocusShortcutRegistry> mShortcuts;
    ::std::vector<void*>                              mEventHandles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FocusNavigationBinding(::cohtml::View& view);
#endif

    MCNAPI void bind();

#if defined(LL_PLAT_A)
    MCNAPI ::OreUI::FocusShortcutRegistry& getShortcutRegistry();

    MCNAPI void setController(::OreUI::FocusNavigationController& controller);
#endif

    MCNAPI void triggerFocusActivate(uint focusedId, ::OreUI::GamepadButton button);

#if defined(LL_PLAT_A)
    MCNAPI void triggerFocusChanged(uint focusedId);

    MCNAPI void triggerFocusLongPress(uint focusedId, ::OreUI::GamepadButton button);

    MCNAPI void triggerFocusRelease(uint focusedId, ::OreUI::GamepadButton button);

    MCNAPI void unbind();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit FocusNavigationBinding(::cohtml::View& view);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FocusNavigationBinding& operator=(FocusNavigationBinding const&);
    FocusNavigationBinding();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::cohtml::View& view);
#endif
    // NOLINTEND
};

} // namespace OreUI
