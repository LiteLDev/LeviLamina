#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/ParticleRenderer.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
#if defined(LL_PLAT_A)
class ClientFrameUpdateContext;
#endif
class LightTexture;
class Matrix;
class MolangVariableMap;
class ParticleEffectGroup;
class ParticleEffectInfo;
#if defined(LL_PLAT_A)
class ParticleRenderData;
class ScreenContext;
#endif
namespace Bedrock { template <typename T0, uint64 T1, uint64 T2, typename T3> class dense_slot_map; }
namespace Bedrock { template <typename T0, uint64 T1, uint64 T2> struct slot_map_handle; }
namespace LightPropagation { class LightVolumeManager; }
namespace ParticleSystem { class ParticleEmitter; }
// clang-format on

class ParticleSystemEngine : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ParticleSystemEngine inner types define
    using ParticleSlotMap = ::Bedrock::dense_slot_map<
        ::std::unique_ptr<::ParticleSystem::ParticleEmitter>,
        64,
        32,
        ::std::allocator<::std::unique_ptr<::ParticleSystem::ParticleEmitter>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72>                                        mEmitterMap;
    ::std::vector<::gsl::not_null<::ParticleSystem::ParticleEmitter*>> mEmitterTickQueue;
    ::ParticleRenderer                                                 mParticleRenderer;
    bool                                                               mLastTickTimeValid;
    ::std::chrono::steady_clock::time_point                            mLastTickTime;
    ::ParticleEffectGroup&                                             mParticleEffectGroup;
    ::std::reference_wrapper<::BlockSource>                            mBlockSource;
    ::std::weak_ptr<::LightPropagation::LightVolumeManager>            mLightVolumeManager;
    ::LightTexture&                                                    mLightTexture;
    ::std::array<::std::array<::mce::Color, 16>, 16>                   mLightTextureData;
    int                                                                mFramesToInterpolate;
    bool                                                               mBeingDestroyed;
    uint64                                                             mTotalParticleCount;
    ::std::unordered_map<::HashedString, uint64>                       mEffectEmitterCounts;
    ::std::unordered_map<::HashedString, uint64>                       mEffectParticleCounts;
    ::Vec3                                                             mLastCameraPosition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleSystemEngine() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleSystemEngine(
        ::ParticleEffectGroup&                                  particleEffectGroup,
        ::BlockSource&                                          region,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> lightVolumeManager,
        ::LightTexture&                                         lightTexture,
        int                                                     framesToInterpolate
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void clear();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::
        slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> createParticleEmitter(
            ::HashedString const& effectName,
            ::Actor const&        actor,
            ::HashedString const& locator,
            ::Vec3 const&         offset,
            ::MolangVariableMap   molangVariableMap
        );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::
        slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> createParticleEmitter(
            ::HashedString const& effectName,
            ::Matrix const&       transform,
            ::MolangVariableMap   molangVariableMap
        );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::
        slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> createParticleEmitter(
            ::HashedString const& effectName,
            ::Vec3 const&         pos,
            ::MolangVariableMap   molangVariableMap
        );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::
        slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> createParticleEmitter(
            ::std::shared_ptr<::ParticleEffectInfo> const& effectInfo,
            ::Matrix const&                                transform,
            ::MolangVariableMap                            molangVariableMap
        );

#if defined(LL_PLAT_C)
    MCAPI void emitParticleManually(
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> emitterHandle,
        ::Vec3 const&                                                                            particlePosition,
        ::Vec3 const&                                                                            velocityAdd,
        float                                                                                    scaleMult
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void emitParticleManually(
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> emitterHandle,
        ::Vec3 const&                                                                            particlePosition,
        ::Vec3 const&                                                                            velocityAdd,
        float const                                                                              scaleMult
    );

    MCNAPI void extractForRendering(::ParticleRenderData& particleRenderData, float a);

    MCNAPI void frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 getEffectEmitterCount(::HashedString const& effectName) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 getEffectParticleCount(::HashedString const& effectName) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::dense_slot_map<
        ::std::unique_ptr<::ParticleSystem::ParticleEmitter>,
        64,
        32,
        ::std::allocator<::std::unique_ptr<::ParticleSystem::ParticleEmitter>>> const& getEmitters();

    MCNAPI ::Vec3 const& getLastCameraPosition() const;

    MCNAPI ::ParticleEffectGroup& getParticleEffectGroup() const;

    MCNAPI ::ParticleSystem::ParticleEmitter* getParticleEmitter(
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> emitterHandle
    );

    MCNAPI ::ParticleSystem::ParticleEmitter* getParticleEmitterShutdown(
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> emitterHandle
    );

    MCNAPI uint64 getTotalEmitterCount() const;

    MCNAPI uint64 getTotalParticleCount() const;

    MCNAPI void onBlockPositionChanged(::BlockPos const& blockPosition);

    MCNAPI void onDimensionChanged(::BlockSource& newSource);

    MCNAPI void render(
        ::ScreenContext&            screenContext,
        ::Vec3 const&               cameraTargetPos,
        ::Vec3 const&               cameraPos,
        ::ParticleRenderData const& particleRenderData
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void setEmitterIsManuallyEmitted(
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32> emitterHandle
    );

#if defined(LL_PLAT_C)
    MCAPI void tick(float a, bool paused);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tick(float const a, bool const paused);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleSystemEngine& operator=(ParticleSystemEngine const&);
    ParticleSystemEngine();
    ParticleSystemEngine(ParticleSystemEngine const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ParticleEffectGroup&                                  particleEffectGroup,
        ::BlockSource&                                          region,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> lightVolumeManager,
        ::LightTexture&                                         lightTexture,
        int                                                     framesToInterpolate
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
