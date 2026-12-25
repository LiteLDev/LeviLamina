#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct MobDescriptor; }
// clang-format on

namespace Legacy {

struct MobDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorFilterGroup mTargetFilter;
    float              mMaxDistance;
    float              mMaxHeight;
    float              mMaxFlee;
    float              mWalkSpeedModifier;
    float              mSprintSpeedModifier;
    bool               mOverrideMustSee;
    bool               mMustSee;
    bool               mCheckIfOutnumbered;
    bool               mReevaluateDescription;
    int                mMustSeeForgetTicks;
    int                mPriority;
    int                mCooldownInTicks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::SharedTypes::v1_21_120::MobDescriptor toSharedTypes() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobDescriptor() = default;
    // NOLINTEND
};

} // namespace Legacy
