#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CardinalDirection.h"
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/UIComponent.h"

// auto generated forward declare list
// clang-format off
class FocusManager;
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
struct ScreenEvent;
// clang-format on

class FocusComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::FocusManager*                                              mFocusManager;
    int                                                          mDefaultFocusPrecedence;
    ::glm::vec2                                                  mCapturedFocusPoint;
    ::std::string                                                mFocusIdentifier;
    ::std::unordered_map<::ui::CardinalDirection, ::std::string> mDirectionalFocusOverrides;
    ::std::unordered_map<::std::string, ::std::unordered_map<::ui::CardinalDirection, ::std::string>>
         mNamedMappingLookupData;
    bool mFocusEnabled       : 1;
    bool mFocusWrapEnabled   : 1;
    bool mFocusPointCaptured : 1;
    bool mFocusMagnetEnabled : 1;
    bool mResetOnFocusLost   : 1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FocusComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual ::ComponentReceiveActionType receive(::ScreenEvent const& screenEvent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FocusComponent(::UIControl& owner);

#if defined(LL_PLAT_A)
    MCNAPI void _resetDirectionalOverrides();
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool checkFocusChangeOverride(::ui::CardinalDirection dir, ::std::string const& checkName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool checkFocusChangeOverride(::ui::CardinalDirection const dir, ::std::string const& checkName) const;

    MCNAPI int getDefaultFocusPrecedence() const;

    MCNAPI bool getFocusEnabled() const;

    MCNAPI ::std::string const& getFocusIdentifier() const;

    MCNAPI bool getFocusMagnetEnabled() const;

    MCNAPI bool getFocusWrapEnabled() const;

    MCNAPI bool getResetOnFocusLost() const;

    MCNAPI bool hasFocusChangeOverride(::ui::CardinalDirection const dir) const;

    MCNAPI void initialize(::FocusManager& manager);
#endif

    MCNAPI void registerNewLookupMapEntry(
        ::std::string const&                                                focusID,
        ::std::unordered_map<::ui::CardinalDirection, ::std::string> const& mapping
    );

#if defined(LL_PLAT_A)
    MCNAPI void setDefaultFocusPrecedence(int precedence);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setFocusChangeOverride(::ui::CardinalDirection dir, ::std::string const& str);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setFocusChangeOverride(::ui::CardinalDirection const dir, ::std::string const& str);

    MCNAPI void setFocusEnabled(bool focusEnabled);
#endif

    MCNAPI void setFocusIdentifier(::std::string const& str);

#if defined(LL_PLAT_A)
    MCNAPI void setFocusMagnetEnabled(bool focusMagnetEnabled);

    MCNAPI void setFocusWrapEnabled(bool focusWrapEnabled);

    MCNAPI void setResetOnFocusLost(bool resetOnFocusLost);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FocusComponent();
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

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI ::ComponentReceiveActionType $receive(::ScreenEvent const& screenEvent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
