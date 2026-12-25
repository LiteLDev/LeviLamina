#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particle/ParticleLayer.h"
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BaseActorRenderContext;
#endif
class CompoundTag;
class CustomParticle;
class HashedString;
class Level;
class LightTexture;
class Particle;
class ParticleSystemEngine;
class ScreenContext;
class SeasonsRenderer;
class Vec3;
namespace Bedrock { template <typename T0, uint64 T1, uint64 T2> struct slot_map_handle; }
namespace ParticleSystem { class ParticleEmitter; }
struct ParticleLayerRenderObject;
struct ParticleRenderContext;
struct ParticleRenderObjectCollection;
// clang-format on

class ParticleEngine : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ParticleEngine inner types define
    using ParticleBin = ::std::vector<::std::unique_ptr<::Particle>>;

    using ParticleTextureMap = ::std::unordered_map<::ParticleType, ::std::vector<::std::unique_ptr<::Particle>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::Particle>>                                       mInactiveParticlesPool[106];
    ::Level&                                                                           mLevel;
    ::std::unordered_map<::ParticleType, ::std::vector<::std::unique_ptr<::Particle>>> mActiveParticles[106];
    ::std::vector<::std::unique_ptr<::CustomParticle>>                                 customParticles;
    ::std::vector<::std::unique_ptr<::Particle>>                                       mNewParticles;
    ::Bedrock::NonOwnerPointer<::SeasonsRenderer>                                      mSeasons;
    ::LightTexture&                                                                    mLightTexture;
    ::mce::MaterialPtr                                                                 opaqueMat;
    ::mce::MaterialPtr                                                                 alphaTestMat;
    ::mce::MaterialPtr                                                                 blendMat;
    uint                                                                               maxParticleCount[106];
    uint                                                                               particleCount[106];
    bool                                                                               mTemporaryCameraActive;
    ::std::unordered_map<::ParticleType, ::HashedString>                               mNewParticleSystemJsonLookup;
    ::std::unordered_map<
        ::ParticleType,
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32>>
        mNewParticleSystemMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleEngine() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleEngine(
        ::Level&                                         level,
        ::Bedrock::NotNullNonOwnerPtr<::SeasonsRenderer> seasons,
        ::LightTexture&                                  lightTexture
    );

#if defined(LL_PLAT_C)
    MCNAPI ::std::unique_ptr<::Particle> _create(::ParticleType type);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _emitParticleNew(
        ::ParticleSystemEngine& particleSystemEngine,
        ::ParticleType          type,
        ::Vec3 const&           pos,
        ::Vec3 const&           dir,
        int                     data
    );

    MCNAPI ::ParticleLayerRenderObject _extractParticleLayer(
        ::ScreenContext&               screenContext,
        ::ParticleRenderContext const& particleRenderContext,
        ::ParticleLayer                particleLayer,
        ::mce::MaterialPtr const&      mat
    ) const;

    MCNAPI void addCustomParticle(::std::unique_ptr<::CustomParticle> particle);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void clear();

    MCNAPI ::ParticleRenderObjectCollection
    extract(::ScreenContext& screenContext, ::Vec3 const& cameraPos, ::Vec3 const& viewOff, float minDist) const;

    MCNAPI ::ParticleRenderObjectCollection extractEmptyCollection(::ScreenContext& screenContext) const;

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::final_action<::std::function<void()>> forceTessellationForTemporaryCamera();
#endif

    MCNAPI ::Particle* instance(
        ::ParticleType          type,
        ::Vec3 const&           pos,
        ::Vec3 const&           dir,
        int                     data,
        ::ParticleSystemEngine* particleSystemEngine,
        ::CompoundTag const*    tag
    );

#if defined(LL_PLAT_A)
    MCNAPI void onDimensionChanged();

    MCNAPI void renderCustomParticles(::BaseActorRenderContext& renderContext, ::Vec3 const& viewOff, float minDist);
#endif

    MCNAPI void tick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleEngine& operator=(ParticleEngine const&);
    ParticleEngine();
    ParticleEngine(ParticleEngine const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void render(::ScreenContext& screenContext, ::ParticleLayerRenderObject const& particleState);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Level&                                         level,
        ::Bedrock::NotNullNonOwnerPtr<::SeasonsRenderer> seasons,
        ::LightTexture&                                  lightTexture
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
