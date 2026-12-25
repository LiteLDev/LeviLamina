#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorParticleEffect;
class EntityRegistry;
class HashedString;
class ParticleSystemEngine;
class StrictEntityContext;
class Vec3;
namespace Bedrock { template <typename T0, uint64 T1, uint64 T2> struct slot_map_handle; }
namespace ParticleSystem { class ParticleEmitter; }
// clang-format on

namespace AtomicEntityParticles {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32>>
_tryCreateParticleEmitter(
    ::EntityRegistry&                                           registry,
    ::StrictEntityContext const&                                entityContext,
    ::ParticleSystemEngine&                                     particleSystemEngine,
    ::std::unordered_map<::HashedString, ::HashedString> const& particleEffectMap,
    ::ActorParticleEffect const&                                effect,
    ::Vec3 const&                                               entityPosition
);
// NOLINTEND

} // namespace AtomicEntityParticles
