#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/chunks/point_lighting/Idle.h"
#include "mc/client/renderer/chunks/point_lighting/LightLODResourceManager.h"
#include "mc/client/renderer/chunks/point_lighting/ScoreApply.h"
#include "mc/client/renderer/chunks/point_lighting/ScoreCompute.h"
#include "mc/client/renderer/chunks/point_lighting/TierReconcile.h"
#include "mc/client/renderer/chunks/point_lighting/TieredLightScores.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class FrustumCuller;
class RuntimeLocalLightingConfig;
class SubChunkPos;
#if defined(LL_PLAT_C)
namespace PointLighting { struct ManagedPointLight; }
#endif
namespace PointLighting { struct PointLightTieredScoresPolicies; }
namespace mce { struct AnalyticalLight; }
namespace mce { struct PointLightParameters; }
namespace mce::framebuilder { struct PointLightBudgetParameters; }
struct BlockQueueEntry;
struct Bounds;
// clang-format on

namespace PointLighting {

class PointLightCoordinator {
public:
    // PointLightCoordinator inner types declare
    // clang-format off
    struct UpdateParameters;
    // clang-format on

    // PointLightCoordinator inner types define
    using UpdatePhase = ::std::variant<
        ::PointLighting::UpdatePhases::Idle,
        ::PointLighting::UpdatePhases::ScoreCompute,
        ::PointLighting::UpdatePhases::ScoreApply,
        ::PointLighting::UpdatePhases::TierReconcile>;

    struct UpdateParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::framebuilder::PointLightBudgetParameters const& mPointLightBudgetParams;
        ::glm::vec3 const&                                     mCameraPos;
        ::glm::vec3 const&                                     mCameraForward;
        ::FrustumCuller const&                                 mFrustumCuller;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        UpdateParameters& operator=(UpdateParameters const&);
        UpdateParameters();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 72)>                                      mLightContainer;
    bool const                                                                          mLightLODsEnabled;
    int                                                                                 mFramesSinceLastUpdate;
    ::PointLighting::TieredLightScores<::PointLighting::PointLightTieredScoresPolicies> mTieredScores;
    bool                                                                                mRefreshLightScores;
    ::PointLighting::LightLODResourceManager                                            mLODResourceManager;
    ::std::weak_ptr<::RuntimeLocalLightingConfig const>                                 mLightingConfig;
    ::std::variant<
        ::PointLighting::UpdatePhases::Idle,
        ::PointLighting::UpdatePhases::ScoreCompute,
        ::PointLighting::UpdatePhases::ScoreApply,
        ::PointLighting::UpdatePhases::TierReconcile>
        mCurrentPhase;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI
    PointLightCoordinator(bool lightLODsEnabled, ::std::weak_ptr<::RuntimeLocalLightingConfig const> lightingConfig);
#endif

#if defined(LL_PLAT_A)
    MCNAPI PointLightCoordinator(
        bool const                                          lightLODsEnabled,
        ::std::weak_ptr<::RuntimeLocalLightingConfig const> lightingConfig
    );
#endif

    MCNAPI ~PointLightCoordinator();

    MCNAPI ::std::optional<::mce::PointLightParameters>
    _createPointLightFromBlock(::Block const& block, ::BlockPos const& blockPos) const;

#if defined(LL_PLAT_C)
    MCNAPI void _releaseAllResources(::BlockPos const& blockPos, ::PointLighting::ManagedPointLight& pointLight);
#endif

    MCNAPI void applyBlockQueue(::SubChunkPos const& subChunkPos, ::std::vector<::BlockQueueEntry> const& queue);

    MCNAPI void clear();

    MCNAPI ::std::vector<::mce::AnalyticalLight> getAnalyticalLights() const;

    MCNAPI void reset(::BlockSource const& region);

#if defined(LL_PLAT_A)
    MCNAPI void resetLightingConfig(::std::weak_ptr<::RuntimeLocalLightingConfig const> localLightConfig);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void update(
        ::std::optional<::Bounds> const&                       viewBounds,
        bool                                                   pointLightsEnabled,
        ::mce::framebuilder::PointLightBudgetParameters const& params,
        ::glm::vec3 const&                                     cameraPos,
        ::glm::vec3 const&                                     cameraForward,
        ::FrustumCuller const&                                 frustumCuller
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void update(
        ::std::optional<::Bounds> const&                       viewBounds,
        bool const                                             pointLightsEnabled,
        ::mce::framebuilder::PointLightBudgetParameters const& params,
        ::glm::vec3 const&                                     cameraPos,
        ::glm::vec3 const&                                     cameraForward,
        ::FrustumCuller const&                                 frustumCuller
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PointLightCoordinator(::PointLighting::PointLightCoordinator const&) = default;

    PointLightCoordinator(::PointLighting::PointLightCoordinator&&) = default;

    ::PointLighting::PointLightCoordinator& operator=(::PointLighting::PointLightCoordinator const&) = default;

    ::PointLighting::PointLightCoordinator& operator=(::PointLighting::PointLightCoordinator&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PointLightCoordinator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void*
    $constructor(bool lightLODsEnabled, ::std::weak_ptr<::RuntimeLocalLightingConfig const> lightingConfig);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(bool const lightLODsEnabled, ::std::weak_ptr<::RuntimeLocalLightingConfig const> lightingConfig);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PointLighting
