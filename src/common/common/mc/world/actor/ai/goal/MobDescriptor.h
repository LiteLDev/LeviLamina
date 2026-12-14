#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct MobDescriptor; }
// clang-format on

struct MobDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorFilterGroup    mTargetFilter;
    float                 mMaxDistance;
    float                 mMaxHeight;
    float                 mMaxFlee;
    float                 mWalkSpeedModifier;
    float                 mSprintSpeedModifier;
    ::std::optional<bool> mMustSee;
    bool                  mCheckIfOutnumbered;
    bool                  mReevaluateDescription;
    int                   mMustSeeForgetTicks;
    int                   mPriority;
    int                   mCooldownInTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MobDescriptor(::SharedTypes::v1_21_120::MobDescriptor const& descriptor);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit MobDescriptor(::SharedTypes::v1_21_120::MobDescriptor const& descriptor);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobDescriptor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_120::MobDescriptor const& descriptor);
#endif
    // NOLINTEND
};
