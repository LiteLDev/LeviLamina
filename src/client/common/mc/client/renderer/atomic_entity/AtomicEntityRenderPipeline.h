#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorRenderDispatcher;
class DataDrivenRendererRegistry;
class EntityContext;
class EntityRegistry;
class ParticleSystemEngine;
class UniversalEntityRenderer;
class Vec3;
namespace EntityLightingUtils { struct EnvironmentLightingContext; }
// clang-format on

namespace AtomicEntityRenderPipeline {

// functions
// NOLINTBEGIN
MCNAPI void submitRenderRequests(
    ::UniversalEntityRenderer&                               universalEntityRenderer,
    ::EntityRegistry&                                        registry,
    ::ActorRenderDispatcher const&                           dispatcher,
    ::DataDrivenRendererRegistry const*                      rendererRegistry,
    ::ParticleSystemEngine*                                  particleSystemEngine,
    ::Vec3 const&                                            cameraPos,
    bool                                                     isDitheringOptionEnabled,
    float                                                    actorDitheringMaxDistance,
    float                                                    deltaTime,
    float                                                    frameAlpha,
    ::EntityLightingUtils::EnvironmentLightingContext const& lighting,
    bool                                                     isSimPaused
);

MCNAPI void submitRenderRequestsForEntity(
    ::UniversalEntityRenderer&                               universalEntityRenderer,
    ::EntityRegistry&                                        registry,
    ::EntityContext const&                                   entity,
    ::ActorRenderDispatcher const&                           dispatcher,
    ::DataDrivenRendererRegistry const*                      rendererRegistry,
    ::ParticleSystemEngine*                                  particleSystemEngine,
    ::Vec3 const&                                            cameraPos,
    bool                                                     isDitheringOptionEnabled,
    float                                                    actorDitheringMaxDistance,
    float                                                    deltaTime,
    float                                                    frameAlpha,
    ::EntityLightingUtils::EnvironmentLightingContext const& lighting,
    bool                                                     isSimPaused
);
// NOLINTEND

} // namespace AtomicEntityRenderPipeline
