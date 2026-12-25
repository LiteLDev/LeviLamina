#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class MinEngineVersion;
namespace ParticleSystem { class ParticleEffectComponentRegistry; }
#endif
// clang-format on

namespace ParticleSystem {

struct LegacyTraits {
public:
    // LegacyTraits inner types define
#if defined(LL_PLAT_A)
    using LegacyParseArgs = ::std::tuple<::MinEngineVersion, ::ParticleSystem::ParticleEffectComponentRegistry const*>;
#endif
};

} // namespace ParticleSystem
