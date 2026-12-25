#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct MobDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData mTargetFilter;
    float                                    mMaxDistance;
    float                                    mMaxHeight;
    float                                    mMaxFlee;
    float                                    mWalkSpeedModifier;
    float                                    mSprintSpeedModifier;
    bool                                     mCheckIfOutnumbered;
    bool                                     mReevaluateDescription;
    int                                      mPriority;
    int                                      mCooldownInSeconds;
    ::std::optional<bool>                    mMustSee;
    int                                      mMustSeeForgetSeconds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MobDescriptor();

    MCNAPI bool operator==(::SharedTypes::v1_21_120::MobDescriptor const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
