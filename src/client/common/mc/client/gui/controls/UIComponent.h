#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ComponentReceiveActionType.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
struct ScreenEvent;
// clang-format on

class UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::UIControl& mOwner;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~UIComponent() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~UIComponent();
#endif

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const = 0;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    virtual ::ComponentReceiveActionType receive(::ScreenEvent const& screenEvent);

    virtual void onNotifyChildAdded();

    virtual void onNotifyChildRemoved();

    virtual void onRemoved();

    virtual void onAdded();

    virtual void onVisibilityChanged(bool visible);

    virtual void onEnabledChanged(bool enabled);

    virtual bool isRenderableComponent() const;

    virtual bool isCustomFrameUpdateComponent() const;

    virtual bool onLayoutChange();

    virtual void reset() = 0;

    virtual void reload(::UIComponent const& rhs);

    virtual ::std::string const& getTextToSpeechComponentValue() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit UIComponent(::UIControl& owner);

    MCNAPI ::UIControl& getOwner();

    MCNAPI ::UIControl const& getOwner() const;

    MCNAPI bool isLocked() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit UIComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIComponent& operator=(UIComponent const&);
    UIComponent();
    UIComponent(UIComponent const&);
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
    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI ::ComponentReceiveActionType $receive(::ScreenEvent const& screenEvent);

    MCNAPI void $onNotifyChildAdded();

    MCNAPI void $onNotifyChildRemoved();

    MCNAPI void $onRemoved();

    MCNAPI void $onAdded();

    MCNAPI void $onVisibilityChanged(bool visible);

    MCNAPI void $onEnabledChanged(bool enabled);

    MCNAPI bool $isRenderableComponent() const;

    MCNAPI bool $isCustomFrameUpdateComponent() const;

    MCNAPI bool $onLayoutChange();

    MCNAPI void $reload(::UIComponent const& rhs);

    MCNAPI ::std::string const& $getTextToSpeechComponentValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
