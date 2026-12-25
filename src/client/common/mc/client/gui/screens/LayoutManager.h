#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"

// auto generated forward declare list
// clang-format off
class LayoutVariables;
class UIControl;
class VisualTree;
// clang-format on

class LayoutManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::LayoutVariables>        mVariables;
    ::glm::vec2                                 mSize;
    ::std::vector<::std::weak_ptr<::UIControl>> mDelayedLayout;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LayoutManager();
#endif

    MCNAPI ~LayoutManager();

    MCNAPI ::ui::DirtyFlag _update(::VisualTree& visualTree, ::UIControl const* currentFocusedControl);

#if defined(LL_PLAT_A)
    MCNAPI void addDelayedLayout(::UIControl& control);

    MCNAPI bool hasDelayedLayout();
#endif

    MCNAPI void processDelayedLayout();

#if defined(LL_PLAT_A)
    MCNAPI void setSize(::glm::vec2 const& size);
#endif

    MCNAPI ::ui::DirtyFlag update(::VisualTree& visualTree, ::UIControl const* currentFocusedControl);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LayoutManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
