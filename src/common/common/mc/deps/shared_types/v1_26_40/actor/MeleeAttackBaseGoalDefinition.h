#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_120/actor/MeleeAttackBaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40 {

struct MeleeAttackBaseGoalDefinition : public ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition {
public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MeleeAttackBaseGoalDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
