#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_40/actor/MeleeAttackGoalDefinition.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_0 { struct StompAttackGoalDefinition; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40 {

struct StompAttackGoalDefinition : public ::SharedTypes::v1_26_40::MeleeAttackGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mStompRangeMultiplier;
    float mNoDamageRangeMultiplier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI StompAttackGoalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void upgrade(
        ::SharedTypes::v1_26_0::StompAttackGoalDefinition const& oldDef,
        ::SharedTypes::v1_26_40::StompAttackGoalDefinition&      newDef
    );
#endif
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
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
