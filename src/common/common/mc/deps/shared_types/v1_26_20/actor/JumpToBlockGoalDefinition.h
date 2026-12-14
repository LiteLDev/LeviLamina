#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct JumpToBlockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                                                  mSearchWidth;
    int                                                  mSearchHeight;
    int                                                  mMinPathLength;
    int                                                  mMinDistance;
    ::SharedTypes::FloatRange                            mCooldownTime;
    float                                                mScaleFactor;
    float                                                mMaxVelocity;
    float                                                mPreferredBlocksChance;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mPreferredBlocks;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mForbiddenBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_20::JumpToBlockGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~JumpToBlockGoalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_MAX_VELOCITY();

    MCNAPI static int const& DEFAULT_MIN_DISTANCE();

    MCNAPI static int const& DEFAULT_MIN_PATH_LENGTH();

    MCNAPI static float const& DEFAULT_PREFERRED_BLOCKS_CHANCE();

    MCNAPI static float const& DEFAULT_SCALE_FACTOR();

    MCNAPI static int const& DEFAULT_SEARCH_HEIGHT();

    MCNAPI static int const& DEFAULT_SEARCH_WIDTH();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
