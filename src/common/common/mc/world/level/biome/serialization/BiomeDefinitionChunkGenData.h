#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/VillageType.h"
#include "mc/world/level/biome/serialization/BiomeClimateData.h"
#include "mc/world/level/biome/serialization/BiomeConsolidatedFeaturesData.h"
#include "mc/world/level/biome/serialization/BiomeLegacyWorldGenRulesData.h"
#include "mc/world/level/biome/serialization/BiomeMountainParamsData.h"
#include "mc/world/level/biome/serialization/BiomeMultinoiseGenRulesData.h"
#include "mc/world/level/biome/serialization/BiomeOverworldGenRulesData.h"
#include "mc/world/level/biome/serialization/BiomeReplacementsData.h"
#include "mc/world/level/biome/serialization/BiomeSurfaceBuilderData.h"
#include "mc/world/level/biome/serialization/BiomeSurfaceMaterialAdjustmentData.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

struct BiomeDefinitionChunkGenData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::BiomeClimateData>                   mClimate;
    ::std::optional<::BiomeConsolidatedFeaturesData>      mConsolidatedFeatures;
    ::std::optional<::BiomeMountainParamsData>            mMountainParams;
    ::std::optional<::BiomeSurfaceMaterialAdjustmentData> mSurfaceMaterialAdjustments;
    ::std::optional<::BiomeOverworldGenRulesData>         mOverworldGenRules;
    ::std::optional<::BiomeMultinoiseGenRulesData>        mMultinoiseGenRules;
    ::std::optional<::BiomeLegacyWorldGenRulesData>       mLegacyWorldGenRules;
    ::std::optional<::BiomeReplacementsData>              mReplaceBiomes;
    ::std::optional<::SharedTypes::VillageType>           mVillageType;
    ::std::optional<::BiomeSurfaceBuilderData>            mSurfaceBuilderData;
    ::std::optional<::BiomeSurfaceBuilderData>            mSubsurfaceBuilderData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BiomeDefinitionChunkGenData(::BiomeDefinitionChunkGenData&&);

    MCNAPI ~BiomeDefinitionChunkGenData();

    MCNAPI ::BiomeDefinitionChunkGenData& operator=(::BiomeDefinitionChunkGenData&&);

    MCNAPI bool operator==(::BiomeDefinitionChunkGenData const& other) const;

    MCNAPI void write(::BinaryStream& stream) const;

#if defined(LL_PLAT_A)
    MCNAPI BiomeDefinitionChunkGenData(::BiomeDefinitionChunkGenData const&);

    MCNAPI ::BiomeDefinitionChunkGenData& operator=(::BiomeDefinitionChunkGenData const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeDefinitionChunkGenData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeDefinitionChunkGenData& operator=(BiomeDefinitionChunkGenData const&);
    BiomeDefinitionChunkGenData(BiomeDefinitionChunkGenData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::BiomeDefinitionChunkGenData> read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BiomeDefinitionChunkGenData&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BiomeDefinitionChunkGenData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
