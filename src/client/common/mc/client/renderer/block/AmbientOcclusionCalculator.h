#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/AOBlockData.h"
#include "mc/deps/core/math/Color.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockTessellatorCache;
struct BrightnessPair;
struct PrecompCache;
// clang-format on

class AmbientOcclusionCalculator {
public:
    // AmbientOcclusionCalculator inner types declare
    // clang-format off
    struct AocConfiguration;
    // clang-format on

    // AmbientOcclusionCalculator inner types define
    struct AocConfiguration {
    public:
        // member variables
        // NOLINTBEGIN
        bool mBakeFaceShading;
        bool mBrightShadingForEmissiveBlocks;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                            mTintSides;
    bool                            mDoSeasons;
    bool                            mTouchEdge;
    float                           mFaceShading[6];
    ::BlockTessellatorCache&        mCache;
    ::BlockPos const                mCenterPos;
    ::Block const&                  mCenterBlock;
    ::mce::Color                    mBaseColor;
    ::BrightnessPair*               mOutputLightTexturePositons;
    ::mce::Color*                   mOutputColors;
    ::std::array<::AOBlockData, 26> mAOBlockCacheData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AmbientOcclusionCalculator(
        ::BlockPos const&                                     centerPos,
        ::Block const&                                        centerBlock,
        ::BlockTessellatorCache&                              cache,
        ::AmbientOcclusionCalculator::AocConfiguration const& configuration
    );
#endif

    MCNAPI ::PrecompCache _getCache();

    MCNAPI void calculate(uchar face);

    MCNAPI void calculateBoxAverage(bool);

    MCNAPI void calculateWithCache(uchar face);

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color getShadingForFace(uchar face) const;

    MCNAPI bool isTranslucent(::BlockPos const& pos);

    MCNAPI void setBaseColor(::mce::Color const& color);

    MCNAPI void setOutputColors(::mce::Color* colors);

    MCNAPI void setOutputLightTexturePositions(::BrightnessPair* lightTexturePositions);

    MCNAPI void setSeasons(bool seasons);

    MCNAPI void setTintSides(bool tint);

    MCNAPI void setTouchEdge(bool touch);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AmbientOcclusionCalculator(
        ::BlockPos const&                                     centerPos,
        ::Block const&                                        centerBlock,
        ::BlockTessellatorCache&                              cache,
        ::AmbientOcclusionCalculator::AocConfiguration const& configuration
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AmbientOcclusionCalculator& operator=(AmbientOcclusionCalculator const&);
    AmbientOcclusionCalculator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockPos const&                                     centerPos,
        ::Block const&                                        centerBlock,
        ::BlockTessellatorCache&                              cache,
        ::AmbientOcclusionCalculator::AocConfiguration const& configuration
    );
#endif
    // NOLINTEND
};
