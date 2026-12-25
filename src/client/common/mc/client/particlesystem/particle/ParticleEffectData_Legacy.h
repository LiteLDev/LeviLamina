#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace ParticleSystem { class EmitterInitialComponentBase; }
namespace ParticleSystem { class EmitterLifetimeComponentBase; }
namespace ParticleSystem { class EmitterRateComponentBase; }
namespace ParticleSystem { class EmitterShapeComponentBase; }
namespace ParticleSystem { class ParticleAppearanceComponentBase; }
namespace ParticleSystem { class ParticleCurveBase; }
namespace ParticleSystem { class ParticleEffectComponentRegistry; }
namespace ParticleSystem { class ParticleEventNode; }
namespace ParticleSystem { class ParticleInitialComponentBase; }
namespace ParticleSystem { class ParticleLifetimeComponentBase; }
namespace ParticleSystem { class ParticleMotionComponentBase; }
namespace SharedTypes::v1_20_80 { struct ParticleEffectData; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

struct ParticleEffectData_Legacy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::EmitterInitialComponentBase>>
        mEmitterInitialComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::EmitterLifetimeComponentBase>>
        mEmitterLifetimeComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::EmitterRateComponentBase>>
        mEmitterRateComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::EmitterShapeComponentBase>>
        mEmitterShapeComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::ParticleAppearanceComponentBase>>
        mParticleAppearanceComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::ParticleInitialComponentBase>>
        mParticleInitialComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::ParticleLifetimeComponentBase>>
        mParticleLifetimeComponents;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::ParticleMotionComponentBase>>
                                                                          mParticleMotionComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleCurveBase>> mParticleCurves;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::ParticleEventNode>> mParticleEvents;
    ::std::string                                                                                mName;
    ::HashedString                                                                               mMaterialNameHash;
    ::std::string                                                                                mTextureName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI ParticleEffectData_Legacy();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ParticleEffectData_Legacy(::ParticleSystem::ParticleEffectData_Legacy&& other);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ParticleEffectData_Legacy();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _extractComponents(
        ::ConstDeserializeDataParams const&                      deserializeDataParams,
        ::ParticleSystem::ParticleEffectComponentRegistry const& particleComponentRegistry
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ParticleEffectData_Legacy() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleEffectData_Legacy& operator=(ParticleEffectData_Legacy const&);
    ParticleEffectData_Legacy(ParticleEffectData_Legacy const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::SharedTypes::v1_20_80::ParticleEffectData upgrade(
        ::ParticleSystem::ParticleEffectData_Legacy&& legacyData
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::ParticleSystem::ParticleEffectData_Legacy&& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace ParticleSystem
