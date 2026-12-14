#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_100 {

struct TransportItemsGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // TransportItemsGoalDefinition inner types define
    enum class PlaceStrategy : int {
        Any                 = 0,
        WithMatching        = 1,
        WithMatchingOrEmpty = 2,
    };

    enum class SearchStrategy : int {
        Nearest = 0,
        Random  = 1,
    };

    using BlockDescriptorVec = ::std::vector<::SharedTypes::Legacy::BlockDescriptor>;

    using ItemDescriptorVec = ::std::vector<::SharedTypes::Legacy::ItemDescriptor>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor>                  mSourceContainerTypes;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor>                  mDestinationContainerTypes;
    uint                                                                   mMaxStackSize;
    float                                                                  mInteractionTime;
    bool                                                                   mAllowSimultaneousInteraction;
    ::SharedTypes::v1_21_100::TransportItemsGoalDefinition::SearchStrategy mSearchStrategy;
    ::Vec2                                                                 mSearchDistance;
    uint                                                                   mMaxVisitedContainers;
    uint                                                                   mInitialCooldown;
    uint                                                                   mIdleCooldown;
    ::SharedTypes::v1_21_100::TransportItemsGoalDefinition::PlaceStrategy  mPlaceStrategy;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor>                   mAllowedItems;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor>                   mDisallowedItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TransportItemsGoalDefinition();

    MCNAPI ::SharedTypes::v1_21_100::TransportItemsGoalDefinition&
    operator=(::SharedTypes::v1_21_100::TransportItemsGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportItemsGoalDefinition& operator=(TransportItemsGoalDefinition const&);
    TransportItemsGoalDefinition();
    TransportItemsGoalDefinition(TransportItemsGoalDefinition const&);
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
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_100
