#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ParticleRenderData;
class ScreenContext;
class Vec3;
// clang-format on

class ParticleRenderer {
public:
    // ParticleRenderer inner types declare
    // clang-format off
    struct RenderBucketData;
    // clang-format on

    // ParticleRenderer inner types define
#if defined(LL_PLAT_C)
    using ParticleId = uint;
#endif

    struct RenderBucketData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mParticleIndexList;
        ::ScreenContext&            mScreenContext;
        ::Vec3 const&               mCameraTargetPos;
        ::Vec3 const&               mCameraPos;
        ::ParticleRenderData const& mParticleRenderData;
        uint64                      mTextureIdx;
        uint64                      mMaterialIdx;
        uint                        mParticleType;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RenderBucketData(::ScreenContext&, ::Vec3 const&, ::Vec3 const&, ::ParticleRenderData const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RenderBucketData& operator=(RenderBucketData const&);
        RenderBucketData();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint, ::std::vector<uint64>> mBuckets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParticleRenderer();

    MCNAPI void _renderBuckets(
        ::ScreenContext&            screenContext,
        ::Vec3 const&               cameraTargetPos,
        ::Vec3 const&               cameraPos,
        ::ParticleRenderData const& particleRenderData
    );

#if defined(LL_PLAT_A)
    MCNAPI void _sortParticlesIntoBuckets(::ParticleRenderData const& particleRenderData);
#endif

#if defined(LL_PLAT_C)
    MCAPI void renderParticles(
        ::ScreenContext&            screenContext,
        ::Vec3 const&               cameraTargetPos,
        ::Vec3 const&               cameraPos,
        ::ParticleRenderData const& particleRenderData
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleRenderer() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static int64& mParticleRenderBucketCount();

    MCNAPI static int64& mParticleRenderParticleCount();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
