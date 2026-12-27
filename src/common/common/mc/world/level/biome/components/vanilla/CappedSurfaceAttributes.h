#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/synth/PerlinNoise.h"
#endif

// auto generated inclusion list
#include "mc/world/level/biome/components/BiomeComponentBase.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/synth/PerlinNoise.h"
#endif

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class PerlinNoise;
class Vec3;
#endif
// clang-format on

struct CappedSurfaceAttributes : public ::BiomeComponentBase {
public:
    // CappedSurfaceAttributes inner types declare
    // clang-format off
    struct MaterialLayer;
    // clang-format on

    // CappedSurfaceAttributes inner types define
    struct MaterialLayer {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const*                   block;
        ::std::unique_ptr<::PerlinNoise> noise;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit MaterialLayer(::Block const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        MaterialLayer();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CappedSurfaceAttributes::MaterialLayer> mFloorMaterials;
    ::std::vector<::CappedSurfaceAttributes::MaterialLayer> mCeilingMaterials;
    ::Block const*                                          mSeaMaterial;
    ::Block const*                                          mFoundationMaterial;
    ::Block const*                                          mBeachMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CappedSurfaceAttributes() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Block const* getCeilingMaterial(::Vec3 const& pos) const;

    MCNAPI ::Block const* getFloorMaterial(::Vec3 const& pos) const;
#endif

    MCNAPI void initializeNoise(uint levelSeed);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CappedSurfaceAttributes() = default;

    CappedSurfaceAttributes(::CappedSurfaceAttributes const&) = default;

    CappedSurfaceAttributes(::CappedSurfaceAttributes&&) = default;

    ::CappedSurfaceAttributes& operator=(::CappedSurfaceAttributes const&) = default;

    ::CappedSurfaceAttributes& operator=(::CappedSurfaceAttributes&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
