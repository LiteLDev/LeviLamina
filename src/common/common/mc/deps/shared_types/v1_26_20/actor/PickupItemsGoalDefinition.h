#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct PickupItemsGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                mSpeedModifier;
    bool                                                 mTrackTarget;
    int                                                  mMaxDist;
    int                                                  mSearchHeight;
    float                                                mGoalRadius;
    bool                                                 mPickupBasedOnChance;
    bool                                                 mCanPickupAnyItem;
    int                                                  mTimeoutAfterBeingAttacked;
    bool                                                 mCanPickupToHandOrEquipment;
    bool                                                 mPickupSameItemsAsInHand;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger     mOnStartEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger     mOnEndEvent;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mExcludedItemsList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PickupItemsGoalDefinition(::SharedTypes::v1_26_20::PickupItemsGoalDefinition&&);

    MCNAPI ~PickupItemsGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_20::PickupItemsGoalDefinition&
    operator=(::SharedTypes::v1_26_20::PickupItemsGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_26_20::PickupItemsGoalDefinition&
    operator=(::SharedTypes::v1_26_20::PickupItemsGoalDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_20::PickupItemsGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI PickupItemsGoalDefinition(::SharedTypes::v1_26_20::PickupItemsGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PickupItemsGoalDefinition();
    PickupItemsGoalDefinition(PickupItemsGoalDefinition const&);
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
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::PickupItemsGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::PickupItemsGoalDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
