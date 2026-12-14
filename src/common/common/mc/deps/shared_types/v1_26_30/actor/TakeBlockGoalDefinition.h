#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/shared_types/IntRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct TakeBlockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mValidBlocks;
    ::SharedTypes::v1_21_20::FilterGroupData              mCanTake;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnTake;
    ::SharedTypes::IntRange                               mXZRange;
    ::SharedTypes::IntRange                               mYRange;
    float                                                 mChance;
    bool                                                  mAffectedByGriefingRule;
    bool                                                  mRequiresLineOfSight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TakeBlockGoalDefinition(::SharedTypes::v1_26_30::TakeBlockGoalDefinition const&);

    MCNAPI TakeBlockGoalDefinition(::SharedTypes::v1_26_30::TakeBlockGoalDefinition&&);

    MCNAPI ~TakeBlockGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_30::TakeBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_30::TakeBlockGoalDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_30::TakeBlockGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_30::TakeBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_30::TakeBlockGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TakeBlockGoalDefinition& operator=(TakeBlockGoalDefinition const&);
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
    MCNAPI static bool const& DEFAULT_AFFECTED_BY_GRIEFING_RULE();

    MCNAPI static bool const& DEFAULT_REQUIRES_LINE_OF_SIGHT();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::TakeBlockGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::TakeBlockGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
