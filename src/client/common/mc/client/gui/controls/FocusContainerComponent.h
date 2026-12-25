#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CardinalDirection.h"
#include "mc/client/gui/controls/FocusNavigationMode.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/screens/RecentFocusVector.h"

// auto generated forward declare list
// clang-format off
class UIControl;
struct FocusContainerCustomData;
// clang-format on

class FocusContainerComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::RecentFocusVector                                                  mRecentFocusList;
    ::std::weak_ptr<::UIControl>                                         mLastFocusedControl;
    ::std::unordered_map<::ui::CardinalDirection, ::FocusNavigationMode> mDirectionalFocusOverrides;
    ::std::unordered_map<::ui::CardinalDirection, ::std::vector<::FocusContainerCustomData>>
                                                      mFocusContainerCustomOverrides;
    ::std::vector<::std::weak_ptr<::UIControl const>> mSubFocusContainers;
    bool                                              mUseLastFocus;
    bool                                              mWrappingAllowed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FocusContainerComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FocusContainerComponent(::UIControl& owner);

#if defined(LL_PLAT_C)
    MCNAPI ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::weak_ptr<::UIControl const>>>>
    _findSubFocusContainer(::std::shared_ptr<::UIControl const> focusContainerControl) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::std::weak_ptr<::UIControl const> const*>
    _findSubFocusContainer(::std::shared_ptr<::UIControl const> focusContainerControl) const;
#endif

    MCNAPI ::FocusContainerComponent* _getParentFocusContainer();

#if defined(LL_PLAT_A)
    MCNAPI void addFocusContainerDataToDirection(::ui::CardinalDirection dir, ::FocusContainerCustomData const& data);
#endif

    MCNAPI void addRecentFocusControl(::std::weak_ptr<::UIControl> weakControl);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::UIControl> gainFocus(bool const includeMagnetControls);

    MCNAPI bool getFocusContainerDataFromDirection(
        ::ui::CardinalDirection                    dir,
        ::std::vector<::FocusContainerCustomData>& outData
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::string getFocusNavigationModeName(::ui::CardinalDirection dir) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getFocusNavigationModeName(::ui::CardinalDirection const dir) const;
#endif

    MCNAPI ::std::shared_ptr<::UIControl> getLastFocusedControl();

    MCNAPI ::std::string getLastFocusedControlName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::UIControl> getLastGoodFocusedControl(::std::shared_ptr<::UIControl> lastFocusedControl);

    MCNAPI bool getUseLastFocus() const;
#endif

    MCNAPI void initialize();

    MCNAPI bool isAncestorFocusContainer(::FocusContainerComponent& focusContainerComp) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isFocusNavigationModeContained(
        ::ui::CardinalDirection const dir,
        ::FocusContainerComponent*    toFocusContainerComp
    ) const;

    MCNAPI bool isFocusNavigationModeCustom(::ui::CardinalDirection const dir) const;

    MCNAPI bool isFocusNavigationModeStop(::ui::CardinalDirection const dir) const;

    MCNAPI bool isWrappingAllowed() const;
#endif

    MCNAPI void loseFocus(::std::weak_ptr<::UIControl> lastControl);

#if defined(LL_PLAT_C)
    MCNAPI void setFocusNavigationModeOverride(::ui::CardinalDirection dir, ::std::string const& str);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setFocusNavigationModeOverride(::ui::CardinalDirection const dir, ::std::string const& str);
#endif

    MCNAPI void setLastFocusedControl(::std::weak_ptr<::UIControl> control);

#if defined(LL_PLAT_A)
    MCNAPI void setUseLastFocus(bool useLastFocus);

    MCNAPI void setWrappingAllowed(bool isAllowed);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FocusContainerComponent();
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
