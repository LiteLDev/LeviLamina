#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/NoiseBlockSpecifier.h"
#endif

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#endif
#include "mc/deps/shared_types/v1_26_30/NoiseDescriptor.h"
#include "mc/world/level/biome/glue/IBiomeComponentGlue.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/NoiseBlockSpecifier.h"
#endif

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeRegistry;
class Block;
#if defined(LL_PLAT_A)
struct NoiseBlockSpecifier;
#endif
// clang-format on

struct SurfaceBuilderBiomeComponentGlue : public ::IBiomeComponentGlue {
public:
    // SurfaceBuilderBiomeComponentGlue inner types define
    enum class BuilderType : uchar {
        Surface    = 0,
        Subsurface = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                             mSeaFloorDepth;
    ::Block const*                                  mSeaFloorMaterialBlock;
    ::Block const*                                  mFoundationMaterialBlock;
    ::Block const*                                  mMidMaterialBlock;
    ::Block const*                                  mTopMaterialBlock;
    ::Block const*                                  mSeaMaterialBlock;
    ::std::vector<::Block const*>                   mFloorMaterialBlocks;
    ::std::vector<::Block const*>                   mCeilingMaterialBlocks;
    ::Block const*                                  mBeachMaterialBlock;
    int                                             mMaxPuddleDepthBelowSeaLevel;
    ::Block const*                                  mClayMaterialBlock;
    ::Block const*                                  mHardClayMaterialBlock;
    bool                                            mBrycePillars;
    bool                                            mHasForest;
    ::std::vector<::Block const*>                   mNonReplaceableBlocks;
    ::std::vector<::NoiseBlockSpecifier>            mGradientBlockRanges;
    ::SharedTypes::v1_26_30::NoiseDescriptor        mNoiseDescriptor;
    ::SurfaceBuilderBiomeComponentGlue::BuilderType mBuilderType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool resolveAndValidate(::entt::meta_any const& component, ::BiomeRegistry const&) /*override*/;

    virtual void applyToBiome(::Biome& biome, ::entt::meta_any const& component) const /*override*/;

    virtual ~SurfaceBuilderBiomeComponentGlue() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SurfaceBuilderBiomeComponentGlue() = default;

    explicit SurfaceBuilderBiomeComponentGlue(::SurfaceBuilderBiomeComponentGlue::BuilderType);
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
    MCNAPI bool $resolveAndValidate(::entt::meta_any const& component, ::BiomeRegistry const&);

    MCNAPI void $applyToBiome(::Biome& biome, ::entt::meta_any const& component) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
