#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components_json_legacy/BuoyancyMovementType.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class SemVersion;
namespace Json { class Value; }
struct StateVectorComponent;
// clang-format on

class BuoyancyComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                            mBaseBuoyancy;
    float                            mDragDownOnRemoval;
    float                            mBigWaveProbability;
    float                            mBigWaveSpeedMultiplier;
    ::BuoyancyMovementType           mMovementType;
    bool                             mApplyGravity;
    bool                             mCanAutoStepFromLiquid;
    double                           mTimer;
    ::std::vector<::BlockDescriptor> mLiquidBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BuoyancyComponent();
#endif

    MCNAPI ::Json::Value _serialize() const;

#if defined(LL_PLAT_A)
    MCNAPI bool canAutoStepFromLiquid() const;
#endif

    MCNAPI bool canFloat(::StateVectorComponent const& stateVectorComponent, ::IConstBlockSource const& region) const;

#if defined(LL_PLAT_A)
    MCNAPI float getBaseBuoyancy() const;

    MCNAPI float getBigWaveProbability() const;

    MCNAPI float getBigWaveSpeedMultiplier() const;

    MCNAPI ::BuoyancyMovementType getMovementType() const;

    MCNAPI double getTimer() const;

    MCNAPI void increaseTimer(float toAdd);
#endif

    MCNAPI void loadData(::std::string const& data, ::SemVersion const& engineVersion);

    MCNAPI bool
    needToResurface(::StateVectorComponent const& stateVectorComponent, ::IConstBlockSource const& region) const;

#if defined(LL_PLAT_A)
    MCNAPI bool shouldApplyGravity() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~BuoyancyComponent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BuoyancyComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
