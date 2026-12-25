#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/OrientationType.h"
#include "mc/client/gui/controls/UIComponent.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

class StackPanelComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ui::OrientationType mOrientation;
    int                   mFirstRenderedChild;
    bool                  mShouldUseChildAnchors;
    bool                  mShouldUsePriority;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StackPanelComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void onNotifyChildRemoved() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ui::OrientationType getOrientation() const;

    MCNAPI bool getUseChildAnchors() const;

    MCNAPI bool getUsePriority() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StackPanelComponent(::UIControl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StackPanelComponent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();

    MCNAPI void $onNotifyChildRemoved();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
