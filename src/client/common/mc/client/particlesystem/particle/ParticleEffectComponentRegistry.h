#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace ParticleSystem { class EffectComponentBase; }
// clang-format on

namespace ParticleSystem {

class ParticleEffectComponentRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::std::function<::std::unique_ptr<::ParticleSystem::EffectComponentBase>()>>
        mComponentRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI ::std::unique_ptr<::ParticleSystem::EffectComponentBase> generateComponent(::HashedString const& name) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void registerComponent(
        ::HashedString const&                                                       name,
        ::std::function<::std::unique_ptr<::ParticleSystem::EffectComponentBase>()> createFunc
    );
    // NOLINTEND
};

} // namespace ParticleSystem
