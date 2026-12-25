#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AABB;
class Actor;
class BlockPos;
class ClientFrameUpdateContext;
class Dimension;
class ExpressionNode;
class HashedString;
class ParticleRenderData;
class Vec3;
class WeakEntityRef;
namespace ParticleSystem { struct EntityBindInfo; }
struct ActorUniqueID;
#endif
// clang-format on

namespace ParticleSystem {

class ParticleEmitter {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ParticleEmitter() = default;

    virtual void setEntityBindInfo(
        ::Dimension*          dimension,
        ::ActorUniqueID       actorId,
        ::HashedString const& locator,
        ::Vec3 const&         offset
    ) = 0;

    virtual void setEntityBindInfo(::WeakEntityRef entityRef, ::HashedString const& locator, ::Vec3 const& offset) = 0;

    virtual void setEntityBindInfo(::Actor* actor, ::HashedString const& locator, ::Vec3 const& offset) = 0;

    virtual void setEnableUpdate(bool enable) = 0;

    virtual void setEnableRender(bool enable) = 0;

    virtual void runInitializationScript(::ExpressionNode const& initializationScript) = 0;

    virtual void onBlockChanged(::BlockPos const& blockPosition) = 0;

    virtual void expire() = 0;
#endif

#if defined(LL_PLAT_C)
    virtual void emitParticleManually(::Vec3 const& particlePosition, ::Vec3 const& velocityAdd, float scaleMult) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void
    emitParticleManually(::Vec3 const& particlePosition, ::Vec3 const& velocityAdd, float const scaleMult) = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual bool isValid() const = 0;

    virtual bool isManualEmitter() const = 0;

    virtual bool expirationRequested() const = 0;

    virtual bool hasExpired() const = 0;

    virtual ::AABB const& getAABB() const = 0;

    virtual ::HashedString const& getEffectName() const = 0;

    virtual uint64 getParticleCount() const = 0;

    virtual uint64 getEffectEmitterCount() const = 0;

    virtual uint64 getEffectParticleCount() const = 0;

    virtual uint64 getTotalEmitterCount() const = 0;

    virtual uint64 getTotalParticleCount() const = 0;

    virtual ::Vec3 const& getLastCameraPosition() const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual void tick(::std::chrono::nanoseconds const& dtIn, float a) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(::std::chrono::nanoseconds const& dtIn, float const a) = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual void frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext) = 0;

    virtual void extractForRendering(::ParticleRenderData& particleRenderData, float a) = 0;

    virtual void setManualParticleEmission(bool manualParticleEmission) = 0;

    virtual ::ParticleSystem::EntityBindInfo getEntityBindInfo() const = 0;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void clearProfileCounters();

    MCNAPI static void initProfileTracking();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::atomic<int64>& mEmitterLifetimeCounter();

    MCNAPI static ::std::atomic<int64>& mEmitterRateCounter();

    MCNAPI static ::std::atomic<int64>& mParticleAppearanceCounter();

    MCNAPI static ::std::atomic<int64>& mParticleEmitterTickCount();

    MCNAPI static ::std::atomic<int64>& mParticleLifetimeCounter();

    MCNAPI static ::std::atomic<int64>& mParticleMotionCounter();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem
