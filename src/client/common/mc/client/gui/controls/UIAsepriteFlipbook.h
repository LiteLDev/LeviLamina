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

class UIAsepriteFlipbook : public ::UIAnim {
public:
    // member variables
    // NOLINTBEGIN
    float mTimeSoFar;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::UIAnim> clone() /*override*/;

    virtual char const* getInitialValueKey() const /*override*/;

#if defined(LL_PLAT_C)
    virtual bool tick(::UIControl& ownerControl, float deltaTime) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool tick(::UIControl& ownerControl, float const deltaTime) /*override*/;
#endif

    virtual void onResourcesLoaded(::UIAnimationComponent& animComponent) /*override*/;

    virtual void _reset(::UIControl& ownerControl) /*override*/;

    virtual ~UIAsepriteFlipbook() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UIAsepriteFlipbook(::UIResolvedDef const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIAsepriteFlipbook();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UIAnim> $clone();

    MCNAPI char const* $getInitialValueKey() const;

#if defined(LL_PLAT_C)
    MCNAPI bool $tick(::UIControl& ownerControl, float deltaTime);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $tick(::UIControl& ownerControl, float const deltaTime);
#endif

    MCNAPI void $onResourcesLoaded(::UIAnimationComponent& animComponent);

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
