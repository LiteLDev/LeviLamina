#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/SmallOptional.h"
#include "mc/world/level/chunk/LevelChunk.h"
#include "mc/world/level/storage/BlendingBlockType.h"
#include "mc/world/level/storage/BlendingConfig.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> struct DefaultSmallOptionalTraits; }
struct BiomeIdType;
// clang-format on

class BlendingData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlendingConfig                                                                                mConfig;
    ::LevelChunk::Neighbors                                                                         mNeighbors;
    ::std::array<::Bedrock::SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>, 16> mHeights;
    ::std::array<::std::vector<::BiomeIdType>, 16>                                                  mBiomes3D;
    ::std::array<::std::vector<float>, 16>                                                          mDensity;
    ::std::array<::std::vector<::BlendingBlockType>, 16>                                            mBlockTypes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::SmallOptional<::BiomeIdType, ::Bedrock::DefaultSmallOptionalTraits<::BiomeIdType>>
    getBiome(int cellX, int cellZ, int quartY) const;

    MCNAPI ::BlendingBlockType getBlockType(int cellX, int cellZ, int cellY) const;

    MCNAPI ::Bedrock::SmallOptional<float, ::Bedrock::DefaultSmallOptionalTraits<float>>
    getDensity(int cellX, int cellZ, int cellY) const;

    MCNAPI ::Bedrock::SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>
    getHeight(int cellX, int cellZ) const;

    MCNAPI bool hasBlendDataAt(int cellX, int cellZ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlendingData(::BlendingConfig, ::LevelChunk::Neighbors);

    BlendingData(
        ::BlendingConfig,
        ::LevelChunk::Neighbors,
        ::std::array<::Bedrock::SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>, 16> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlendingData();
    // NOLINTEND
};
