#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/FloatRange.h"
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/level/levelgen/feature/IFeature.h"
#include "mc/world/level/levelgen/feature/cave_feature_utils/CarvingParameters.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BoundingBox;
class ChunkPos;
class IBlockWorldGenAPI;
class Random;
class RenderParams;
namespace CaveFeatureUtils { struct CarverConfiguration; }
// clang-format on

class CaveFeature : public ::IFeature {
public:
    // CaveFeature inner types declare
    // clang-format off
    struct CachedMetaData;
    // clang-format on

    // CaveFeature inner types define
    struct CachedMetaData {
    public:
        // CachedMetaData inner types declare
        // clang-format off
        struct CarveEllipsoidParams;
        // clang-format on

        // CachedMetaData inner types define
        struct CarveEllipsoidParams {
        public:
            // member variables
            // NOLINTBEGIN
            ::Vec3 const                                mStartPos;
            float const                                 mHorizontalRadius;
            float const                                 mVerticalRadius;
            ::CaveFeatureUtils::CarvingParameters const mCarvingParameters;
            int const                                   mCurrentStep;
            int const                                   mTotalSteps;
            float const                                 mThickness;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::atomic<uint>                                                mUseCount;
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams> mCarveEllipsoidParamsVector;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Block const*      mFillWithBlock;
    ::ExpressionNode    mWidthMod;
    int                 mSkipCarveChance;
    int                 mHeightLimit;
    ::FloatRange        mYScale;
    ::FloatRange        mHorizontalRadiusMultiplier;
    ::FloatRange        mVerticalRadiusMultiplier;
    ::FloatRange        mFloorLevel;
    ::std::string const VALID_PASS;
    float const         X_DAMPENING_FACTOR;
    float const         Y_DAMPENING_FACTOR;
    float const         STEEP_FLATTENING_FACTOR;
    float const         FLATTENING_FACTOR;
    int const           STEEP_CHANCE;
    int const           TUNNEL_SKIP_CHANCE;
    int const           CAVE_COUNT_BASE_FACTOR;
    int const           ROOM_CARVE_CHANCE;
    int const           MAX_NUM_TUNNELS_ADDED_ON_ROOM_CARVE;
    bool                mCacheEnabled;
    ::std::unordered_map<int, ::std::unordered_map<int, ::std::shared_ptr<::CaveFeature::CachedMetaData>>>
                        mCachedMetaDataMap;
    ::std::mutex        mCacheMutex;
    ::std::atomic<uint> mPlaceCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CaveFeature() /*override*/;

    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual bool isValidPlacement(::std::string const& pass) /*override*/;

    virtual void addRoom(
        ::IBlockWorldGenAPI&                                                target,
        ::CaveFeatureUtils::CarverConfiguration const&                      configuration,
        ::Random&                                                           random,
        ::ChunkPos const&                                                   chunkPos,
        ::Vec3 const&                                                       startPos,
        ::RenderParams&                                                     renderParams,
        ::CaveFeatureUtils::CarvingParameters const&                        carvingParameters,
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams>& carveParamsOperations
    ) const;

    virtual void addTunnel(
        ::IBlockWorldGenAPI&                                                target,
        ::CaveFeatureUtils::CarverConfiguration const&                      configuration,
        ::Random&                                                           random,
        ::ChunkPos const&                                                   chunkPos,
        ::Vec3 const&                                                       startPos,
        float                                                               thickness,
        float                                                               horizontalRotation,
        float                                                               verticalRotation,
        int                                                                 step,
        int                                                                 dist,
        float                                                               yScale,
        ::RenderParams&                                                     renderParams,
        ::CaveFeatureUtils::CarvingParameters const&                        carvingParameters,
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams>& carveParamsOperations
    ) const;

    virtual bool carveEllipsoidVolume(
        ::IBlockWorldGenAPI&                           target,
        ::CaveFeatureUtils::CarverConfiguration const& configuration,
        ::Random&,
        ::ChunkPos const&                            chunkPos,
        ::Vec3 const&                                startPos,
        ::BoundingBox const&                         volume,
        float                                        rad,
        float                                        yRad,
        ::CaveFeatureUtils::CarvingParameters const& carvingParameters
    ) const;

    virtual void addFeature(
        ::IBlockWorldGenAPI&                                                target,
        ::ChunkPos const&                                                   pos,
        ::Random&                                                           random,
        ::ChunkPos const&                                                   startChunk,
        ::RenderParams&                                                     renderParams,
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams>& carveParamsOperations
    ) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CaveFeature();

#if !defined(LL_PLAT_A)
    MCNAPI bool carveEllipsoid(
        ::IBlockWorldGenAPI&                           target,
        ::CaveFeatureUtils::CarverConfiguration const& configuration,
        ::Random&                                      random,
        ::ChunkPos const&                              chunkPos,
        ::Vec3 const&                                  startPos,
        float                                          horizontalRadius,
        float                                          verticalRadius,
        ::CaveFeatureUtils::CarvingParameters const&   carvingParameters
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool carveEllipsoid(
        ::IBlockWorldGenAPI&                           target,
        ::CaveFeatureUtils::CarverConfiguration const& configuration,
        ::Random&                                      random,
        ::ChunkPos const&                              chunkPos,
        ::Vec3 const&                                  startPos,
        float                                          horizontalRadius,
        float const                                    verticalRadius,
        ::CaveFeatureUtils::CarvingParameters const&   carvingParameters
    ) const;

    MCNAPI float getWidthModifier(::RenderParams& renderParams) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool
    shouldSkipCarving(float const yd, float const xd_sq, float const yd_sq, float const zd_sq, float const floorLevel);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;

    MCNAPI bool $isValidPlacement(::std::string const& pass);

    MCNAPI void $addRoom(
        ::IBlockWorldGenAPI&                                                target,
        ::CaveFeatureUtils::CarverConfiguration const&                      configuration,
        ::Random&                                                           random,
        ::ChunkPos const&                                                   chunkPos,
        ::Vec3 const&                                                       startPos,
        ::RenderParams&                                                     renderParams,
        ::CaveFeatureUtils::CarvingParameters const&                        carvingParameters,
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams>& carveParamsOperations
    ) const;

    MCNAPI void $addTunnel(
        ::IBlockWorldGenAPI&                                                target,
        ::CaveFeatureUtils::CarverConfiguration const&                      configuration,
        ::Random&                                                           random,
        ::ChunkPos const&                                                   chunkPos,
        ::Vec3 const&                                                       startPos,
        float                                                               thickness,
        float                                                               horizontalRotation,
        float                                                               verticalRotation,
        int                                                                 step,
        int                                                                 dist,
        float                                                               yScale,
        ::RenderParams&                                                     renderParams,
        ::CaveFeatureUtils::CarvingParameters const&                        carvingParameters,
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams>& carveParamsOperations
    ) const;

    MCNAPI bool $carveEllipsoidVolume(
        ::IBlockWorldGenAPI&                           target,
        ::CaveFeatureUtils::CarverConfiguration const& configuration,
        ::Random&,
        ::ChunkPos const&                            chunkPos,
        ::Vec3 const&                                startPos,
        ::BoundingBox const&                         volume,
        float                                        rad,
        float                                        yRad,
        ::CaveFeatureUtils::CarvingParameters const& carvingParameters
    ) const;

    MCNAPI void $addFeature(
        ::IBlockWorldGenAPI&                                                target,
        ::ChunkPos const&                                                   pos,
        ::Random&                                                           random,
        ::ChunkPos const&                                                   startChunk,
        ::RenderParams&                                                     renderParams,
        ::std::vector<::CaveFeature::CachedMetaData::CarveEllipsoidParams>& carveParamsOperations
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
