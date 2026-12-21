#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/biome/serialization/BiomeDefinitionChunkGenData.h"
#include "mc/world/level/biome/serialization/BiomeTagsData.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

struct BiomeDefinitionData {
public:
    // member variables
    // NOLINTBEGIN
    ::BiomeIdType                                  mId;
    float                                          mTemperature;
    float                                          mDownfall;
    float                                          mFoliageSnow;
    float                                          mDepth;
    float                                          mScale;
    int                                            mMapWaterColorARGB;
    bool                                           mRain;
    ::std::optional<::BiomeTagsData>               mTags;
    ::std::optional<::BiomeDefinitionChunkGenData> mChunkGenData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BiomeDefinitionData(::BiomeDefinitionData const&);
#endif

    MCNAPI ~BiomeDefinitionData();

    MCNAPI void write(::BinaryStream& stream) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BiomeDefinitionData& operator=(::BiomeDefinitionData&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeDefinitionData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BiomeDefinitionData& operator=(BiomeDefinitionData const&);
#endif

#if defined(LL_PLAT_A)
    BiomeDefinitionData& operator=(BiomeDefinitionData const&);
    BiomeDefinitionData(BiomeDefinitionData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::BiomeDefinitionData> read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BiomeDefinitionData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
