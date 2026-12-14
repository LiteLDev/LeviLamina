#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_120/actor/EntityTypes.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct SneezeGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                 mCooldownTime;
    float                                 mProbability;
    float                                 mDropItemChance;
    ::std::string                         mLootTable;
    ::std::string                         mSound;
    ::std::string                         mPrepareSound;
    float                                 mPrepareTime;
    ::SharedTypes::v1_21_120::EntityTypes mEntityTypes;
    float                                 mWithinRadius;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SneezeGoalDefinition(::SharedTypes::v1_26_30::SneezeGoalDefinition const&);

    MCNAPI ~SneezeGoalDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_30::SneezeGoalDefinition&
    operator=(::SharedTypes::v1_26_30::SneezeGoalDefinition const&);
#endif

    MCNAPI ::SharedTypes::v1_26_30::SneezeGoalDefinition& operator=(::SharedTypes::v1_26_30::SneezeGoalDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_30::SneezeGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI SneezeGoalDefinition(::SharedTypes::v1_26_30::SneezeGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SneezeGoalDefinition& operator=(SneezeGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::SneezeGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::SneezeGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
