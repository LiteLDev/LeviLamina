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

struct PlaceBlockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // PlaceBlockGoalDefinition inner types declare
    // clang-format off
    struct WeightedBlockDescriptor;
    // clang-format on

    // PlaceBlockGoalDefinition inner types define
    struct WeightedBlockDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::BlockDescriptor   mBlock;
        ::SharedTypes::v1_21_20::FilterGroupData mFilter;
        int                                      mWeight;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI WeightedBlockDescriptor(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor&&);

        MCNAPI bool operator==(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor const&) const;
#endif

#if defined(LL_PLAT_A)
        MCNAPI
        WeightedBlockDescriptor(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor const&);

        MCNAPI ~WeightedBlockDescriptor();

        MCNAPI ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor&
        operator=(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WeightedBlockDescriptor& operator=(WeightedBlockDescriptor const&);
        WeightedBlockDescriptor();
        WeightedBlockDescriptor(WeightedBlockDescriptor const&);
#endif

#if defined(LL_PLAT_A)
        WeightedBlockDescriptor& operator=(WeightedBlockDescriptor const&);
#endif
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor&&);
#endif

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor>                                     mPlaceableCarriedBlocks;
    ::std::vector<::SharedTypes::v1_26_30::PlaceBlockGoalDefinition::WeightedBlockDescriptor> mRandomlyPlaceableBlocks;
    ::SharedTypes::v1_21_20::FilterGroupData                                                  mCanPlace;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                                          mOnPlace;
    ::SharedTypes::IntRange                                                                   mXZRange;
    ::SharedTypes::IntRange                                                                   mYRange;
    float                                                                                     mChance;
    bool                                                                                      mAffectedByGriefingRule;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlaceBlockGoalDefinition(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition const&);

    MCNAPI PlaceBlockGoalDefinition(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition&&);

    MCNAPI ~PlaceBlockGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::PlaceBlockGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
