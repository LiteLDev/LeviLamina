#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"
#include "mc/deps/resource_processing/category/TraitsMerger.h"

// auto generated forward declare list
// clang-format off
namespace ParticleSystem { struct LegacyTraits; }
// clang-format on

namespace ParticleSystem {

struct ParticleEffectLoaderTraits
: public ::Bedrock::Resources::TraitsMerger<
      ::ParticleSystem::LegacyTraits,
      ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)1>,
      &ParticleSystem::ParticleEffectData_Legacy::upgrade> {};

} // namespace ParticleSystem
