#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_60 {

struct BuoyancyComponentDefinition {
public:
    // BuoyancyComponentDefinition inner types define
    enum class MovementType : uint {
        None    = 0,
        Waves   = 1,
        Bobbing = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                              mBaseBuoyancy;
    float                                                              mDragDownOnRemoval;
    float                                                              mBigWaveProbability;
    float                                                              mBigWaveSpeedMultiplier;
    ::SharedTypes::v1_26_60::BuoyancyComponentDefinition::MovementType mMovementType;
    bool                                                               mApplyGravity;
    bool                                                               mCanAutoStepFromLiquid;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor>              mLiquidBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~BuoyancyComponentDefinition();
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
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const& DEFAULT_APPLY_GRAVITY();

    MCNAPI static float const& DEFAULT_BASE_BUOYANCY();

    MCNAPI static float const& DEFAULT_BIG_WAVE_PROBABILITY();

    MCNAPI static float const& DEFAULT_BIG_WAVE_SPEED_MULTIPLIER();

    MCNAPI static bool const& DEFAULT_CAN_AUTO_STEP_FROM_LIQUID();

    MCNAPI static float const& DEFAULT_DRAG_DOWN_ON_REMOVAL();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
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

} // namespace SharedTypes::v1_26_60
