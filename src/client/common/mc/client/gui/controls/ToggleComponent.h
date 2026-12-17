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

class ToggleComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::UIControl> mCheckedStateControl;
    ::std::weak_ptr<::UIControl> mUncheckedStateControl;
    ::std::weak_ptr<::UIControl> mCheckedHoverStateControl;
    ::std::weak_ptr<::UIControl> mUncheckedHoverStateControl;
    ::std::weak_ptr<::UIControl> mCheckedLockedStateControl;
    ::std::weak_ptr<::UIControl> mCheckedLockedHoverStateControl;
    ::std::weak_ptr<::UIControl> mUncheckedLockedStateControl;
    ::std::weak_ptr<::UIControl> mUncheckedLockedHoverStateControl;
    bool                         mChecked                   : 1;
    bool                         mHover                     : 1;
    bool                         mRadioToggleGroup          : 1;
    bool                         mDefaultState              : 1;
    bool                         mEnableDirectionalToggling : 1;
    ::std::string                mGridCollectionName;
    uint                         mToggleNameId;
    uint                         mToggleOnButtonId;
    uint                         mToggleOffButtonId;
    int                          mForcedIndex;
    int                          mDefaultGroupSelectedIndex;
    ::std::string                mTTSValueOn;
    ::std::string                mTTSValueOff;
    ::std::string                mDescriptiveText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ToggleComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(::ScreenEvent const& screenEvent) /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual ::std::string const& getTextToSpeechComponentValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ToggleComponent(::UIControl& owner);

    MCNAPI void _setChecked(::ScreenInputContext& context, bool checked, bool toggledByButtonClick);

    MCNAPI void _updateControlVisibility();

    MCNAPI void _updateToggleGroupState(::VisualTree& visualTree, bool toggleState);

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::UIControl> getCheckedHoverStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getCheckedLockedHoverStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getCheckedLockedStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getCheckedStateControl() const;

    MCNAPI bool getEnableDirectionalToggling() const;

    MCNAPI int getGroupIndex() const;

    MCNAPI uint const& getToggleGroup() const;

    MCNAPI ::std::weak_ptr<::UIControl> getUncheckedHoverStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getUncheckedLockedHoverStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getUncheckedLockedStateControl() const;

    MCNAPI ::std::weak_ptr<::UIControl> getUncheckedStateControl() const;

    MCNAPI bool isChecked() const;

    MCNAPI bool isRadioToggleGroup() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void resetDefaultState();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resetHoverState();
#endif

    MCNAPI void setChecked(bool checked);

    MCNAPI void setForcedGroupIndex(int forcedIndex);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToggleComponent();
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

    MCNAPI ::ComponentReceiveActionType $receive(::ScreenEvent const& screenEvent);

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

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
