#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseMoveToBlockGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_10 {

struct MoveToLiquidGoalDefinition : public ::SharedTypes::BaseMoveToBlockGoalDefinition {
public:
    // MoveToLiquidGoalDefinition inner types define
    enum class LiquidMaterialType : uint {
        Water = 0,
        Lava  = 1,
        Any   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_10::MoveToLiquidGoalDefinition::LiquidMaterialType mMaterialType;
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
};

} // namespace SharedTypes::v1_26_10
