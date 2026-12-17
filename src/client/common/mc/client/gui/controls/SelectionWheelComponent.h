#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
struct ScreenEvent;
// clang-format on

class SelectionWheelComponent : public ::UIComponent {
public:
    // SelectionWheelComponent inner types declare
    // clang-format off
    struct ButtonInteractionInfo;
    // clang-format on

    // SelectionWheelComponent inner types define
    enum class SelectionWheelIterateDir : bool {
        Left  = 0,
        Right = 1,
    };

    using HoverSliceType = uint64;

    struct ButtonInteractionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mHoverSlice;
        uint   mButtonEventName;
        bool   mIsInteracted;
        bool   mIsSlotButtonPressed;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ButtonInteractionInfo(uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ButtonInteractionInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::UIControl>                mWeakScreenControl;
    ::std::vector<::std::weak_ptr<::UIControl>> mStateControls;
    bool                                        mConsumeEvents;
    uint64                                      mSliceCount;
    uint64                                      mHoverSlice;
    uint64                                      mLastValidHoverSlice;
    float                                       mInnerRadius;
    float                                       mOuterRadius;
    uint                                        mAnalogButtonNameId;
    uint                                        mSelectButtonNameId;
    uint                                        mHoverButtonNameId;
    uint                                        mIterateLeftNameId;
    uint                                        mIterateRightNameId;
    ::std::vector<uint>                         mSelectSlotNameIds;
    ::InputMode                                 mInputMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SelectionWheelComponent() /*override*/;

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
    MCNAPI explicit SelectionWheelComponent(::UIControl& owner);

    MCNAPI void _updateControlVisibility();

#if defined(LL_PLAT_A)
    MCNAPI ::InputMode getInputMode() const;

    MCNAPI void setInputMode(::InputMode const& inputMode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectionWheelComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIControl& owner);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
