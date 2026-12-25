#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/deps/shared_types/v1_26_0/block/BlockedDirections.h"
#include "mc/deps/shared_types/v1_26_0/block/LiquidReaction.h"
#include "mc/deps/shared_types/v1_26_0/block/LiquidType.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_0 {

struct DetectionRule {
public:
    // member variables
    // NOLINTBEGIN
    bool                                      mCanContainLiquid;
    ::SharedTypes::v1_26_0::BlockedDirections mStopsFlowDirections;
    ::SharedTypes::v1_26_0::LiquidReaction    mOnLiquidTouches;
    ::SharedTypes::v1_26_0::LiquidType        mLiquidType;
    bool                                      mClipAgainstCollider;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DetectionRule(
        ::SharedTypes::v1_26_0::LiquidType          liquidType,
        bool                                        canContainLiquid,
        ::SharedTypes::v1_26_0::LiquidReaction      onLiquidTouches,
        ::std::vector<::SharedTypes::Facing> const& stopsWaterFlowingOutFromDirections,
        bool                                        clipAgainstCollider
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DetectionRule() = default;

#if !defined(LL_PLAT_A)
    DetectionRule(
        ::SharedTypes::v1_26_0::LiquidType          liquidType,
        bool                                        canContainLiquid,
        ::SharedTypes::v1_26_0::LiquidReaction      onLiquidTouches,
        ::std::vector<::SharedTypes::Facing> const& stopsWaterFlowingOutFromDirections,
        bool                                        clipAgainstCollider
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SharedTypes::v1_26_0::LiquidType          liquidType,
        bool                                        canContainLiquid,
        ::SharedTypes::v1_26_0::LiquidReaction      onLiquidTouches,
        ::std::vector<::SharedTypes::Facing> const& stopsWaterFlowingOutFromDirections,
        bool                                        clipAgainstCollider
    );
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_0
