#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_10/actor/MoveToLiquidGoalDefinition.h"

namespace SharedTypes::v1_26_10 {

struct MoveToWaterGoalDefinition : public ::SharedTypes::v1_26_10::MoveToLiquidGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_10::MoveToLiquidGoalDefinition::LiquidMaterialType mMaterialType;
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
