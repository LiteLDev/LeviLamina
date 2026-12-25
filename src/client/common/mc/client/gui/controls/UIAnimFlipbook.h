#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/OrientationType.h"
#include "mc/client/gui/controls/UIAnim.h"

// auto generated forward declare list
// clang-format off
class UIAnimationComponent;
class UIControl;
class UIResolvedDef;
// clang-format on

class UIAnimFlipbook : public ::UIAnim {
public:
    // member variables
    // NOLINTBEGIN
    float                 mAnimationTime;
    float                 mCurrentFrame;
    float                 mFPS;
    int                   mFrameCount;
    float                 mFrameStep;
    bool                  mReverse;
    bool                  mReversible;
    ::ui::OrientationType mFlipOrientation;
    bool                  mLooping;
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

    virtual ~UIAnimFlipbook() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UIAnimFlipbook(::UIResolvedDef const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIAnimFlipbook();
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
