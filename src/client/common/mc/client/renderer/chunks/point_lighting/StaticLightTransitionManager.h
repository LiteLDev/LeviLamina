#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/ColorGroup.h"
#include "mc/client/renderer/chunks/point_lighting/ColorGroupTable.h"
#include "mc/client/renderer/chunks/point_lighting/ILightLODResourceProvider.h"
#include "mc/client/renderer/chunks/point_lighting/PassState.h"
#include "mc/client/renderer/chunks/point_lighting/TransitioningStaticLight.h"
#include "mc/client/renderer/lighting/light_propagation/LightAccumulationVolume.h"
#include "mc/client/renderer/lighting/light_propagation/VoxelVolumeBuffersHandler.h"
#include "mc/common/Brightness.h"
#include "mc/deps/minecraft_renderer/game/VoxelLightingBuffer.h"
#include "mc/platform/brstd/bitset.h"
#include "mc/platform/brstd/detail/bitset_base.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/platform/brstd/flat_set.h"
#include "mc/util/NewType.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/SubChunkPos.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class RuntimeLocalLightingConfig;
class TaskGroup;
namespace LightPropagation { class LightPropagationCoordinator; }
namespace PointLighting { struct BakedLightResources; }
namespace dragon { struct ResolvedShaderBufferResource; }
namespace mce { struct DefaultVoxelBufferTraits; }
namespace mce { struct PointLightParameters; }
namespace mce { template <typename T0> class CheckedResourceService; }
namespace mce::framebuilder { struct PointLightBudgetParameters; }
namespace mce::framebuilder { struct TransitioningVoxelVolumeDescription; }
// clang-format on

namespace PointLighting {

class StaticLightTransitionManager
: public ::PointLighting::ILightLODResourceProvider<::PointLighting::BakedLightResources>,
  public ::std::enable_shared_from_this<::PointLighting::StaticLightTransitionManager> {
public:
    // StaticLightTransitionManager inner types declare
    // clang-format off
    struct InFlightTaskGuard;
    struct PendingTask;
    struct PropagationResult;
    // clang-format on

    // StaticLightTransitionManager inner types define
    struct InFlightTaskGuard {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::weak_ptr<::PointLighting::StaticLightTransitionManager> mManager;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit InFlightTaskGuard(::std::weak_ptr<::PointLighting::StaticLightTransitionManager>);

        InFlightTaskGuard(::PointLighting::StaticLightTransitionManager::InFlightTaskGuard const&) = default;

        InFlightTaskGuard(::PointLighting::StaticLightTransitionManager::InFlightTaskGuard&&) = default;

        ~InFlightTaskGuard() = default;

        ::PointLighting::StaticLightTransitionManager::InFlightTaskGuard&
        operator=(::PointLighting::StaticLightTransitionManager::InFlightTaskGuard const&) = default;

        ::PointLighting::StaticLightTransitionManager::InFlightTaskGuard&
        operator=(::PointLighting::StaticLightTransitionManager::InFlightTaskGuard&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InFlightTaskGuard();
        // NOLINTEND
    };

    struct PendingTask {
    public:
        // member variables
        // NOLINTBEGIN
        short         mGroupIndex;
        ::SubChunkPos mPos;
        bool          mIsNeighbor;
        bool          mDeferred;
        // NOLINTEND
    };

    struct PropagationResult {
    public:
        // member variables
        // NOLINTBEGIN
        short                                                          mGroupIndex;
        ::SubChunkPos                                                  mPos;
        bool                                                           mIsNeighbor;
        bool                                                           mDeferred;
        ::std::unique_ptr<::LightPropagation::LightAccumulationVolume> mCurrentVolume;
        ::std::unique_ptr<::LightPropagation::LightAccumulationVolume> mNextVolume;
        ::brstd::bitset<27, uint>                                      mModified;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PropagationResult();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::atomic<int> mInFlightTasksCount;
    int                mMaxInFlightTasks;
    int                mMaxCommitsPerFrame;
    uint64             mMaxStagedResults;
    uint64             mMaxPendingTransitionTasks;
    uint64             mMaxTransitionVolumeCount;
    ::std::mutex       mResultQueueMutex;
    ::std::queue<
        ::PointLighting::StaticLightTransitionManager::PropagationResult,
        ::std::deque<::PointLighting::StaticLightTransitionManager::PropagationResult>>
        mResultQueue;
    ::std::map<
        short,
        ::std::queue<
            ::PointLighting::StaticLightTransitionManager::PendingTask,
            ::std::deque<::PointLighting::StaticLightTransitionManager::PendingTask>>>
        mPendingTasksByGroup;
    ::std::map<short, ::std::vector<::PointLighting::StaticLightTransitionManager::PropagationResult>> mStagedResults;
    short                                                                                              mSpawnCursor;
    ::PointLighting::Detail::ColorGroupTable                                                           mColorGroups;
    ::std::unique_ptr<::mce::VoxelLightingBuffer<::mce::DefaultVoxelBufferTraits>> mVoxelLightingBuffer;
    ::std::unique_ptr<::LightPropagation::VoxelVolumeBuffersHandler>               mVoxelVolumeBuffersHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StaticLightTransitionManager() /*override*/ = default;

    virtual bool atCapacity() const /*override*/;

    virtual bool canReserve(::BlockPos const&) const /*override*/;

#if defined(LL_PLAT_C)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float,
        ::PointLighting::BakedLightResources&
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void beginTransition(
        ::BlockPos const&,
        ::mce::PointLightParameters const&,
        float const,
        ::PointLighting::BakedLightResources&
    ) /*override*/;
#endif

    virtual bool
    acquired(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::BakedLightResources&) const
        /*override*/;

    virtual void advance(::BlockPos const&, ::PointLighting::BakedLightResources&, float) /*override*/;

    virtual void
    refresh(::BlockPos const&, ::mce::PointLightParameters const&, ::PointLighting::BakedLightResources&) /*override*/;

    virtual void finalize(::BlockPos const&, ::PointLighting::BakedLightResources&) /*override*/;

    virtual void release(::BlockPos const&, ::PointLighting::BakedLightResources&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _advanceGroup(::PointLighting::Detail::ColorGroup& group, short groupIndex, float transitionStepSize);

#if defined(LL_PLAT_C)
    MCNAPI bool _asyncResourcesSaturated() const;
#endif

    MCNAPI void _clearStaleCells(::PointLighting::Detail::ColorGroup& group, short groupIndex);

    MCNAPI void _commitPropagationResults();

    MCNAPI void _flushStagedStep(::PointLighting::Detail::ColorGroup& group, short groupIndex);

    MCNAPI void _spawnPendingTasks(
        ::TaskGroup&                                                       taskGroup,
        ::ChunkSource&                                                     chunkSource,
        ::std::shared_ptr<::LightPropagation::LightPropagationCoordinator> lightPropagationCoordinator
    );

    MCNAPI void _writeVolume(
        ::std::unique_ptr<::LightPropagation::LightAccumulationVolume const> volumePtr,
        ::SubChunkPos                                                        pos,
        short                                                                layer
    );

    MCNAPI ::std::optional<::mce::framebuilder::TransitioningVoxelVolumeDescription>
    getVoxelVolumeBuffers(::mce::CheckedResourceService<::dragon::ResolvedShaderBufferResource>* bufferResourceService);

    MCNAPI void processPropagationTasks(
        ::TaskGroup&                                                       taskGroup,
        ::ChunkSource&                                                     chunkSource,
        ::std::shared_ptr<::LightPropagation::LightPropagationCoordinator> lightPropagationCoordinator,
        ::mce::framebuilder::PointLightBudgetParameters const&             pointLightParameters
    );

    MCNAPI void reset();

    MCNAPI void resetLightingConfig(::std::weak_ptr<::RuntimeLocalLightingConfig const> localLightConfig);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StaticLightTransitionManager(::std::weak_ptr<::RuntimeLocalLightingConfig const>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StaticLightTransitionManager();
    // NOLINTEND
};

} // namespace PointLighting
