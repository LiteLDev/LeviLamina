#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct CropArchetype {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                          mSeedItem;
    float                                  mGrowthPointsThreshold;
    int                                    mMinGrowthLightLevel;
    int                                    mMaxAge;
    int                                    mMinSurvivalLightLevel;
    int                                    mMinBonemealAgeIncrease;
    int                                    mMaxBonemealAgeIncrease;
    ::SharedTypes::Legacy::BlockDescriptor mGrowsIntoBlock;
    ::std::string                          mGrowsIntoFeature;
    ::std::string                          mPlacementSurface;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CropArchetype(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype const&);

    MCNAPI ~CropArchetype();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::CropArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype const&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::CropArchetype&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype const&) const;

#if defined(LL_PLAT_A)
    MCNAPI CropArchetype(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    CropArchetype& operator=(CropArchetype const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::CropArchetype&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
