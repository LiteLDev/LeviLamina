#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/synth/FrozenOceanBuilderNoises.h"
#endif

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/IPositionalRandomFactory.h"
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"
#endif
#include "mc/world/level/biome/surface/ISurfaceBuilder.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/synth/FrozenOceanBuilderNoises.h"
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"
#endif

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class FrozenOceanBuilderNoises;
#endif
class LevelSeed64;
class SurfaceBuilderData;
// clang-format on

namespace VanillaSurfaceBuilders {

class OceanFrozenSurfaceBuilder : public ::ISurfaceBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::FrozenOceanBuilderNoises> mNoises;
    ::Block const&                                mPackedIceBlock;
    ::Block const&                                mSnowBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initBuilder(::LevelSeed64 levelSeed) /*override*/;

    virtual void initBiomeSurface(::SurfaceBuilderData& surfaceBuilderData) const /*override*/;

    virtual bool isBestBuilder(::SurfaceBuilderData const& surfaceBuilderData) const /*override*/;

    virtual void buildSurfaceAt(
        ::ISurfaceBuilder::GlobalParameters const&         globalParams,
        ::ISurfaceBuilder::SurfaceBuilderParameters const& surfaceBuilderParams,
        ::ISurfaceBuilder::PerColumnParameters const&      columnParams
    ) const /*override*/;

    virtual bool getUsesDepthValue() const /*override*/;

    virtual ~OceanFrozenSurfaceBuilder() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OceanFrozenSurfaceBuilder();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OceanFrozenSurfaceBuilder& operator=(OceanFrozenSurfaceBuilder const&);
    OceanFrozenSurfaceBuilder(OceanFrozenSurfaceBuilder const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initBuilder(::LevelSeed64 levelSeed);

    MCNAPI void $initBiomeSurface(::SurfaceBuilderData& surfaceBuilderData) const;

    MCNAPI bool $isBestBuilder(::SurfaceBuilderData const& surfaceBuilderData) const;

    MCNAPI void $buildSurfaceAt(
        ::ISurfaceBuilder::GlobalParameters const&         globalParams,
        ::ISurfaceBuilder::SurfaceBuilderParameters const& surfaceBuilderParams,
        ::ISurfaceBuilder::PerColumnParameters const&      columnParams
    ) const;

    MCNAPI bool $getUsesDepthValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace VanillaSurfaceBuilders
