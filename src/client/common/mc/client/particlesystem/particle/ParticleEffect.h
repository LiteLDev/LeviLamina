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
namespace SharedTypes::v1_20_80 { struct ParticleEffectComponents; }
namespace SharedTypes::v1_20_80 { struct ParticleEffectData; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace ParticleSystem {

class ParticleEffect {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::ParticleSystem::EmitterInitialComponentBase>>     mEmitterInitialComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::EmitterLifetimeComponentBase>>    mEmitterLifetimeComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::EmitterRateComponentBase>>        mEmitterRateComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::EmitterShapeComponentBase>>       mEmitterShapeComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleAppearanceComponentBase>> mParticleAppearanceComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleInitialComponentBase>>    mParticleInitialComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleLifetimeComponentBase>>   mParticleLifetimeComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleMotionComponentBase>>     mParticleMotionComponents;
    ::std::vector<::std::unique_ptr<::ParticleSystem::ParticleCurveBase>>               mParticleCurves;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::ParticleSystem::ParticleEventNode>> mParticleEvents;
    ::std::string                                                                                mName;
    ::std::string                                                                                mContainerName;
    ::HashedString                                                                               mMaterialNameHash;
    ::std::string                                                                                mTextureName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParticleEffect();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _generateEffectComponents(
        ::SharedTypes::v1_20_80::ParticleEffectComponents&       componentData,
        ::ParticleSystem::ParticleEffectComponentRegistry const* particleComponentRegistry
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool isManualEmitter() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticleEffect(
        ::SharedTypes::v1_20_80::ParticleEffectData&,
        ::ParticleSystem::ParticleEffectComponentRegistry const*
    );

    ParticleEffect(
        ::SharedTypes::v1_20_80::ParticleEffectData&,
        ::ParticleSystem::ParticleEffectComponentRegistry const*,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleEffect();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void registerParticleEffectData(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ParticleSystem
