#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIAnim.h"

// auto generated forward declare list
// clang-format off
class UIAnimationComponent;
class UIControl;
class UIResolvedDef;
// clang-format on

class UIAnimAlpha : public ::UIAnim {
public:
    // member variables
    // NOLINTBEGIN
    float mFromAlpha;
    float mToAlpha;
    float mAlphaValueToScale;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::UIAnim> clone() /*override*/;

#if defined(LL_PLAT_C)
    virtual bool tick(::UIControl& ownerControl, float deltaTime) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool tick(::UIControl& ownerControl, float const deltaTime) /*override*/;
#endif

    virtual void _reset(::UIControl& ownerControl) /*override*/;

    virtual ~UIAnimAlpha() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UIAnimAlpha(::UIAnimationComponent&, ::UIResolvedDef const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIAnimAlpha();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UIAnim> $clone();

#if defined(LL_PLAT_C)
    MCNAPI bool $tick(::UIControl& ownerControl, float deltaTime);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $tick(::UIControl& ownerControl, float const deltaTime);
#endif

    MCNAPI void $_reset(::UIControl& ownerControl);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
