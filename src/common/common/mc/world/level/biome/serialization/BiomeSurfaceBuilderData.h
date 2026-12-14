#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/serialization/BiomeCappedSurfaceData.h"
#include "mc/world/level/biome/serialization/BiomeMesaSurfaceData.h"
#include "mc/world/level/biome/serialization/BiomeNoiseGradientSurfaceData.h"
#include "mc/world/level/biome/serialization/BiomeSurfaceMaterialData.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

struct BiomeSurfaceBuilderData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::BiomeSurfaceMaterialData>      mSurfaceMaterials;
    bool                                             mHasDefaultOverworldSurface;
    bool                                             mHasSwampSurface;
    bool                                             mHasFrozenOceanSurface;
    bool                                             mHasTheEndSurface;
    ::std::optional<::BiomeMesaSurfaceData>          mMesaSurface;
    ::std::optional<::BiomeCappedSurfaceData>        mCappedSurface;
    ::std::optional<::BiomeNoiseGradientSurfaceData> mNoiseGradientSurface;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::BiomeSurfaceBuilderData const& other) const;

    MCNAPI void write(::BinaryStream& stream) const;

#if defined(LL_PLAT_A)
    MCNAPI ~BiomeSurfaceBuilderData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeSurfaceBuilderData() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::BiomeSurfaceBuilderData> read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
