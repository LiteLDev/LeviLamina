#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/UIComponent.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
struct ScreenEvent;
// clang-format on

class ButtonComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::UIControl> mDefaultStateControl;
    ::std::weak_ptr<::UIControl> mHoverStateControl;
    ::std::weak_ptr<::UIControl> mPressedStateControl;
    ::std::weak_ptr<::UIControl> mLockedStateControl;
    bool                         mPressed;
    bool                         mConsumeEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ButtonComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void reload(::UIComponent const& rhs) /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual ::ComponentReceiveActionType receive(::ScreenEvent const& screenEvent) /*override*/;

    virtual void onVisibilityChanged(bool visible) /*override*/;

    virtual void onEnabledChanged(bool enabled) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ButtonComponent(::UIControl& owner);
#endif

    MCNAPI void _updateControlVisibility();

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::UIControl> getDefaultStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getHoverStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getLockedStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getPressedStateControl() const;

    MCNAPI void setConsumeEvents(bool consumeEvents);

    MCNAPI void setDefaultStateControl(::std::weak_ptr<::UIControl> control);

    MCNAPI void setHoverStateControl(::std::weak_ptr<::UIControl> control);

    MCNAPI void setLockedStateControl(::std::weak_ptr<::UIControl> control);

    MCNAPI void setPressedStateControl(::std::weak_ptr<::UIControl> control);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ButtonComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ButtonComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& owner);
#endif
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

    MCNAPI void $reload(::UIComponent const& rhs);

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI ::ComponentReceiveActionType $receive(::ScreenEvent const& screenEvent);

    MCNAPI void $onVisibilityChanged(bool visible);

    MCNAPI void $onEnabledChanged(bool enabled);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
