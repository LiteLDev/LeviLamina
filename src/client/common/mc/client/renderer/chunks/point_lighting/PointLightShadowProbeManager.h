#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/ILightLODResourceProvider.h"
#include "mc/client/renderer/chunks/point_lighting/PointLightShadowAtlasHysteresis.h"
#include "mc/client/renderer/chunks/point_lighting/PointLightShadowBatchProcessor.h"
#include "mc/client/renderer/chunks/point_lighting/PointLightShadowProbe.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/external/render_dragon/atlas/AtlasTileHandle.h"
#include "mc/external/render_dragon/rendering/TextureCubeFace.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
class FrustumCuller;
namespace PointLighting { struct AnalyticLightResources; }
namespace dragon::atlas { class IAtlasHandle; }
namespace dragon::atlas { class IAtlasUserOperations; }
namespace mce { struct PointLightParameters; }
namespace mce::framebuilder { struct ActiveShadowTileInfo; }
namespace mce::framebuilder { struct PointLightShadowParameters; }
namespace mce::framebuilder { struct ShadowAtlasFrameDescription; }
// clang-format on

namespace PointLighting {

class PointLightShadowProbeManager
: public ::PointLighting::ILightLODResourceProvider<::PointLighting::AnalyticLightResources> {
public:
    // PointLightShadowProbeManager inner types declare
    // clang-format off
    struct AtlasPressureState;
    struct ProbeDebugStats;
    // clang-format on

    // PointLightShadowProbeManager inner types define
    using ProbeMap = ::std::unordered_map<::BlockPos, ::PointLighting::PointLightShadowProbe>;

#if defined(LL_PLAT_C)
    using ShadowProbeIndex = int;
#endif

    struct AtlasPressureState {
    public:
        // member variables
        // NOLINTBEGIN
        uint mConsecutiveFailureFrames;
        bool mWasFullFlag;
        bool mFailedThisFrame;
        // NOLINTEND
    };

    struct ProbeDebugStats {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mActiveProbeCount;
        uint64 mAllocatedFaceCount;
        uint   mGrowCount;
        uint   mShrinkCount;
        uint   mInvalidateCount;
        uint   mNewCount;
        uint   mConsecutiveFailureFrames;
        bool   mAtlasFull;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::dragon::atlas::IAtlasUserOperations>                   mAtlasOps;
    ::std::unordered_map<::BlockPos, ::PointLighting::PointLightShadowProbe> mActiveProbes;
#if defined(LL_PLAT_C)
    ::std::_List_const_iterator<::std::_List_val<
        ::std::_List_simple_types<::std::pair<::BlockPos const, ::PointLighting::PointLightShadowProbe>>>>
        mNextToQueue;
#endif
#if defined(LL_PLAT_A)
    ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::BlockPos, ::PointLighting::PointLightShadowProbe>, void*>*>>
        mNextToQueue;
#endif
    ::PointLighting::PointLightShadowBatchProcessor                   mBatchProcessor;
    ::PointLighting::PointLightShadowAtlasHysteresis                  mAtlasHysteresis;
    ::PointLighting::PointLightShadowProbeManager::AtlasPressureState mAtlasState;
    ::ll::UntypedStorage<8, 144>                                      mLastParameters;
    int                                                               mLastMaxPointLights;
    ::std::vector<::AABB>                                             mBlockRegionChanges;
    ::std::shared_ptr<::dragon::atlas::IAtlasHandle>                  mShadowAtlas;
    ::PointLighting::PointLightShadowProbeManager::ProbeDebugStats    mLastFrameStats;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PointLightShadowProbeManager() /*override*/ = default;

    virtual bool atCapacity() const /*override*/;

    virtual bool canReserve(::BlockPos const&) const /*override*/;

    virtual bool
    acquired(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::AnalyticLightResources&) const
        /*override*/;

#if defined(LL_PLAT_C)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float,
        ::PointLighting::AnalyticLightResources&
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float const,
        ::PointLighting::AnalyticLightResources&
    ) /*override*/;
#endif

    virtual void release(::BlockPos const&, ::PointLighting::AnalyticLightResources&) /*override*/;

    virtual void advance(::BlockPos const&, ::PointLighting::AnalyticLightResources&, float) /*override*/;

    virtual void refresh(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        ::PointLighting::AnalyticLightResources&
    ) /*override*/;

    virtual void finalize(::BlockPos const&, ::PointLighting::AnalyticLightResources&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _allocateProbeTile(
        ::PointLighting::PointLightShadowProbe& probe,
        ::dragon::rendering::TextureCubeFace    face,
        ushort                                  dimension
    );

#if defined(LL_PLAT_C)
    MCNAPI void _freeProbeTiles(::PointLighting::PointLightShadowProbe& probe);
#endif

    MCNAPI void
    _invalidateProbeTile(::PointLighting::PointLightShadowProbe& probe, ::dragon::rendering::TextureCubeFace face);

    MCNAPI bool _isProbeRendered(::PointLighting::PointLightShadowProbe const& probe) const;

    MCNAPI void _processProbes(
        ::mce::framebuilder::PointLightShadowParameters const& pointLightParameters,
        ::glm::vec3 const&                                     worldOrigin,
        ::FrustumCuller const&                                 frustumCuller,
        ::glm::vec3 const&                                     cameraForward
    );

    MCNAPI void _reconfigureAtlasIfNeeded(::mce::framebuilder::PointLightShadowParameters const& pointLightParameters);

    MCNAPI bool _resizeProbeFace(
        ::PointLighting::PointLightShadowProbe& probe,
        ::dragon::rendering::TextureCubeFace    face,
        ushort                                  targetDim,
        uint64                                  nowMs
    );

    MCNAPI ::mce::framebuilder::ShadowAtlasFrameDescription
    getShadowFrameData(::mce::framebuilder::PointLightShadowParameters const& pointLightParameters);

    MCNAPI void onBlockChanged(
        ::BlockSource&                                         source,
        ::BlockPos const&                                      blockPos,
        ::Block const&                                         block,
        ::Block const&                                         oldBlock,
        ::mce::framebuilder::PointLightShadowParameters const& pointLightParameters
    );

    MCNAPI ::std::vector<::mce::framebuilder::ActiveShadowTileInfo> prepareActiveTiles(::glm::vec3 const& worldOrigin);

#if defined(LL_PLAT_A)
    MCNAPI void update(
        bool const                                             pointLightsEnabled,
        ::mce::framebuilder::PointLightShadowParameters const& pointLightParameters,
        int const                                              maxPointLights,
        ::glm::vec3 const&                                     worldOrigin,
        ::FrustumCuller const&                                 frustumCuller,
        ::glm::vec3 const&                                     cameraForward
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PointLightShadowProbeManager(::std::weak_ptr<::dragon::atlas::IAtlasUserOperations>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PointLightShadowProbeManager();
    // NOLINTEND
};

} // namespace PointLighting
