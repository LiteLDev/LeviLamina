#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/ComponentAccessParticleEmitter.h"
#include "mc/client/particlesystem/particle/EntityBindInfo.h"
#include "mc/client/particlesystem/particle/ParticleRenderData.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/resources/MERSUniformData.h"
#include "mc/deps/minecraft_renderer/resources/PBRTexturePtrs.h"
#include "mc/util/MolangVariableIndex.h"
#include "mc/util/MolangVariableMap.h"
#include "mc/world/actor/RenderParams.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/BlockType.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class ClientFrameUpdateContext;
class Dimension;
class ExpressionNode;
class ParticleSystemEngine;
class WeakEntityRef;
namespace Bedrock { template <typename T0, uint64 T1, uint64 T2> struct slot_map_handle; }
namespace LightPropagation { class LightVolumeManager; }
namespace ParticleSystem { class ParticleEffect; }
namespace ParticleSystem { class ParticleEmitter; }
namespace ParticleSystem { class ParticleEventNode; }
namespace ParticleSystem { struct CommonParticle; }
namespace mce { class Color; }
struct ActorUniqueID;
struct BrightnessPair;
template <typename T0> class buffer_span;
// clang-format on

namespace ParticleSystem {

class ParticleEmitterActual : public ::ParticleSystem::ComponentAccessParticleEmitter {
public:
    // ParticleEmitterActual inner types declare
    // clang-format off
    struct AABBCacheElement;
    // clang-format on

    // ParticleEmitterActual inner types define
    struct AABBCacheElement {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::AABB> mAABBList;
        uint                  mLastAccessedFrame;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~AABBCacheElement();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AABBCacheElement(::std::vector<::AABB> const&, uint const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AABBCacheElement();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                          mEffectName;
    ::std::weak_ptr<::ParticleSystem::ParticleEffect>       mEffectDataWeakPtr;
    ::std::vector<::ParticleSystem::CommonParticle>         mParticles;
    ::std::chrono::nanoseconds                              mEmitterCurrentLoopAge;
    ::std::chrono::nanoseconds                              mSleepDuration;
    ::std::chrono::nanoseconds                              mEmissionDuration;
    ::std::chrono::nanoseconds                              mTickDeltaTimeAccumulator;
    float                                                   mEmitterCurrentTravelDistance;
    ::Vec3                                                  mEmitterPosition;
    ::Vec3                                                  mEmitterWorldPosition;
    ::Vec3                                                  mEmitterLastWorldPosition;
    ::Vec3                                                  mEmitterWorldVelocity;
    uint                                                    mEnableRender                          : 1;
    uint                                                    mEnableUpdate                          : 1;
    uint                                                    mManualParticleEmission                : 1;
    uint                                                    mIsValid                               : 1;
    uint                                                    mEmitterExpired                        : 1;
    uint                                                    mFirstUpdate                           : 1;
    uint                                                    mUseActorPosition                      : 1;
    uint                                                    mUseActorRotation                      : 1;
    uint                                                    mUseEmitterVelocity                    : 1;
    uint                                                    mBlockListInitialized                  : 1;
    uint                                                    mAreParticlesFromActorButWorldRelative : 1;
    int                                                     mEmitterDynamicsFrameCounter;
    int                                                     mParticlesDynamicsFrameCounter;
    int                                                     mEmitterRenderingFrameCounter;
    int                                                     mParticlesRenderingFrameCounter;
    int                                                     mNumberOfFramesToInterpolate;
    ::RenderParams                                          mRenderParams;
    ::MolangVariableMap                                     mMolangVariableMap;
    ::MolangVariableIndex                                   mEmitterLifetimeVariableIndex;
    ::MolangVariableIndex                                   mEmitterAgeVariableIndex;
    ::MolangVariableIndex                                   mEmitterEntityScaleVariableIndex;
    ::MolangVariableIndex                                   mParticleLifetimeMolangVariableIndex;
    ::MolangVariableIndex                                   mParticleAgeMolangVariableIndex;
    ::MolangVariableIndex                                   mParticleRandom1VariableIndex;
    ::MolangVariableIndex                                   mParticleRandom2VariableIndex;
    ::MolangVariableIndex                                   mParticleRandom3VariableIndex;
    ::MolangVariableIndex                                   mParticleRandom4VariableIndex;
    ::Matrix                                                mEmitterTransform;
    ::ParticleSystem::EntityBindInfo                        mEntityBindInfo;
    ::AABB                                                  mAABB;
    float                                                   mCullingBufferDistance;
    uint64                                                  mMaxNumParticles;
    uint64                                                  mNumParticlesEmitted;
    ::mce::MaterialPtr                                      mMaterial;
    ::PBRTexturePtrs                                        mTexture;
    ::std::optional<::MERSUniformData>                      mMERSUniforms;
    ::std::array<::std::array<::mce::Color, 16>, 16> const& mLightTextureData;
    ::ParticleRenderData::FaceCameraMode                    mFaceCameraMode;
    ::BlockSource&                                          mBlockSource;
    ::std::unordered_set<::BlockType const*>                mBlocksToCheckAgainst;
    ::std::weak_ptr<::LightPropagation::LightVolumeManager> mLightVolumeManager;
    ::std::unordered_map<::BlockPos, ::ParticleSystem::ParticleEmitterActual::AABBCacheElement> mAABBCache;
    uint                                                                                        mCurrentCacheFrame;
    ::std::vector<::AABB>                                                                       mCollisionAabbList;
    ::std::vector<::ParticleSystem::ComponentAccessParticleEmitter::CollisionHelper>            mCollisionSweepList;
    ::ParticleSystemEngine&                                                                     mParticleSystemEngine;
    ::std::unordered_map<
        ::HashedString,
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32>>
        mSpawnedParticleEmitterList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleEmitterActual() /*override*/;

    virtual void setEntityBindInfo(
        ::Dimension*          dimension,
        ::ActorUniqueID       actorId,
        ::HashedString const& locator,
        ::Vec3 const&         offset
    ) /*override*/;

    virtual void
    setEntityBindInfo(::WeakEntityRef entityRef, ::HashedString const& locator, ::Vec3 const& offset) /*override*/;

    virtual void setEntityBindInfo(::Actor* actor, ::HashedString const& locator, ::Vec3 const& offset) /*override*/;

    virtual void setEnableUpdate(bool enable) /*override*/;

    virtual void setEnableRender(bool enable) /*override*/;

    virtual void runInitializationScript(::ExpressionNode const& initializationScript) /*override*/;

    virtual void onBlockChanged(::BlockPos const& blockPosition) /*override*/;

    virtual void expire() /*override*/;

    virtual bool isValid() const /*override*/;

    virtual bool isManualEmitter() const /*override*/;

    virtual bool expirationRequested() const /*override*/;

    virtual bool hasExpired() const /*override*/;

    virtual ::AABB const& getAABB() const /*override*/;

    virtual ::HashedString const& getEffectName() const /*override*/;

    virtual uint64 getParticleCount() const /*override*/;

    virtual uint64 getEffectEmitterCount() const /*override*/;

    virtual uint64 getEffectParticleCount() const /*override*/;

    virtual uint64 getTotalEmitterCount() const /*override*/;

    virtual uint64 getTotalParticleCount() const /*override*/;

    virtual ::Vec3 const& getLastCameraPosition() const /*override*/;

    virtual bool getAreParticlesFromActorButWorldRelative() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void tick(::std::chrono::nanoseconds const& dtIn, float a) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void tick(::std::chrono::nanoseconds const& dtIn, float const a) /*override*/;
#endif

    virtual void frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext) /*override*/;

    virtual void extractForRendering(::ParticleRenderData& particleRenderData, float a) /*override*/;

    virtual void setManualParticleEmission(bool manualParticleEmission) /*override*/;

#if defined(LL_PLAT_C)
    virtual void
    emitParticleManually(::Vec3 const& particlePosition, ::Vec3 const& velocityAdd, float scaleMult) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    emitParticleManually(::Vec3 const& particlePosition, ::Vec3 const& velocityAdd, float const scaleMult) /*override*/;
#endif

    virtual ::ParticleSystem::EntityBindInfo getEntityBindInfo() const /*override*/;

    virtual ::Vec3 const& getPosition() const /*override*/;

    virtual ::Matrix const& getTransform() const /*override*/;

    virtual ::Vec3 const& getWorldPosition() const /*override*/;

    virtual ::Vec3 const& getWorldVelocity() const /*override*/;

    virtual void setMaxNumParticles(uint64 num) /*override*/;

    virtual uint64 getMaxNumParticles() const /*override*/;

    virtual uint64 getNumParticles() const /*override*/;

    virtual uint64 getNumParticlesEmitted() const /*override*/;

    virtual void
    setActorFrameOfReference(bool useActorPosition, bool useActorRotation, bool useEmitterVelocity) /*override*/;

    virtual void setEmissionDuration(float activeTime) /*override*/;

    virtual void setSleepDuration(float sleepTime) /*override*/;

    virtual void setFacing(::HashedString const& facing) /*override*/;

    virtual bool blockListInitialized() /*override*/;

    virtual void initializeBlockList(::buffer_span<::std::string> blockList) /*override*/;

    virtual bool blockAtPositionIsInList(::BlockPos const& blockPos) /*override*/;

    virtual ::BrightnessPair getBrightnessPairAtBlock(::BlockPos const& blockPosition) const /*override*/;

    virtual ::std::pair<::BrightnessPair, ::BlockPos>
    getBrightestNeighbor(::BlockPos const& blockPosition, ::ParticleSystem::CommonParticle const& particle) const
        /*override*/;

    virtual bool getVisibilityAtBlock(::BlockPos const& blockPosition) const /*override*/;

    virtual ::mce::Color getGameplayLightForParticle(::ParticleSystem::CommonParticle const& particle) const
        /*override*/;

    virtual ::BrightnessPair getBrightnessPairForParticle(::ParticleSystem::CommonParticle const& particle) const
        /*override*/;

    virtual ::std::vector<::AABB> const&
    getCollisionShapesForBlockPosition(::BlockPos const& blockPosition) /*override*/;

    virtual ::std::vector<::AABB>& getCollisionAabbList() /*override*/;

    virtual ::std::vector<::ParticleSystem::ComponentAccessParticleEmitter::CollisionHelper>&
    getCollisionSweepList() /*override*/;

    virtual void
    fireEvent(::HashedString const& eventName, ::Vec3 const& position, ::Vec3 const& velocity) /*override*/;

    virtual void
    fireEvent(::HashedString const& eventName, ::Matrix const& transform, ::Vec3 const& velocity) /*override*/;

    virtual bool getUseActorPosition() const /*override*/;

    virtual bool getUseActorRotation() const /*override*/;

    virtual void getParticleWorldPositionAndVelocity(
        ::ParticleSystem::CommonParticle& particle,
        ::Vec3&                           particleWorldPosition,
        ::Vec3&                           particleWorldVelocity
    ) /*override*/;

    virtual ::AABB getEntityAABB() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ParticleEmitterActual(
        ::ParticleSystemEngine&                                 particleSystemEngine,
        ::HashedString const&                                   effectName,
        ::std::array<::std::array<::mce::Color, 16>, 16> const& lightTextureData,
        ::BlockSource&                                          region,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> lightVolumeManager,
        ::Matrix const&                                         transform,
        ::MolangVariableMap                                     molangVariableMap,
        int                                                     framesToInterpolate
    );
#endif

    MCNAPI bool _computeEntityTransformAndReturnIfAttachedToLocator(
        float     a,
        ::Matrix& actorTransform,
        bool      useActorPosition,
        bool      useActorRotation
    ) const;

#if defined(LL_PLAT_C)
    MCAPI void _emitNewParticle(
        ::ParticleSystem::ParticleEffect const& effect,
        ::Vec3 const&                           particleOriginOffset,
        ::Vec3 const&                           velocityAdd,
        float                                   scale,
        float                                   a
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _emitNewParticle(
        ::ParticleSystem::ParticleEffect const& effect,
        ::Vec3 const&                           particleOriginOffset,
        ::Vec3 const&                           velocityAdd,
        float const                             scale,
        float const                             a
    );
#endif

    MCNAPI void _executeEventNode(
        ::ParticleSystem::ParticleEventNode const& eventNode,
        ::HashedString const&                      eventName,
        ::Matrix const&                            transform,
        ::Vec3 const&                              velocity
    );

    MCNAPI ::mce::Color _getLightColorForParticle(
        ::ParticleSystem::CommonParticle const&                         particle,
        ::std::shared_ptr<::LightPropagation::LightVolumeManager const> lightVolumeManager
    ) const;

    MCNAPI ::std::shared_ptr<::ParticleSystem::ParticleEffect> _lockEffect();

    MCNAPI bool _prepareEmitterRenderParams();

    MCNAPI void _prepareParticleForRendering(
        ::ParticleSystem::ParticleEffect const& effect,
        ::ParticleSystem::CommonParticle&       particle
    );

    MCNAPI void _prepareParticlesForRendering(bool particlesRenderFrame);

    MCNAPI void _resetParticleEffectProperties(bool firstTime);

    MCNAPI void _setGracefullyExpire();

    MCNAPI void _updateRenderParamsForParticle(
        ::ParticleSystem::ParticleEffect const& effect,
        ::ParticleSystem::CommonParticle const& particle
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ParticleEmitterActual(
        ::ParticleSystemEngine&                                 particleSystemEngine,
        ::HashedString const&                                   effectName,
        ::std::array<::std::array<::mce::Color, 16>, 16> const& lightTextureData,
        ::BlockSource&                                          region,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> lightVolumeManager,
        ::Matrix const&                                         transform,
        ::MolangVariableMap                                     molangVariableMap,
        int                                                     framesToInterpolate
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleEmitterActual& operator=(ParticleEmitterActual const&);
    ParticleEmitterActual();
    ParticleEmitterActual(ParticleEmitterActual const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::mce::Color& mParticleInitialColor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ParticleSystemEngine&                                 particleSystemEngine,
        ::HashedString const&                                   effectName,
        ::std::array<::std::array<::mce::Color, 16>, 16> const& lightTextureData,
        ::BlockSource&                                          region,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> lightVolumeManager,
        ::Matrix const&                                         transform,
        ::MolangVariableMap                                     molangVariableMap,
        int                                                     framesToInterpolate
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setEntityBindInfo(
        ::Dimension*          dimension,
        ::ActorUniqueID       actorId,
        ::HashedString const& locator,
        ::Vec3 const&         offset
    );

    MCNAPI void $setEntityBindInfo(::WeakEntityRef entityRef, ::HashedString const& locator, ::Vec3 const& offset);

    MCNAPI void $setEntityBindInfo(::Actor* actor, ::HashedString const& locator, ::Vec3 const& offset);

    MCNAPI void $setEnableUpdate(bool enable);

    MCNAPI void $setEnableRender(bool enable);

    MCNAPI void $runInitializationScript(::ExpressionNode const& initializationScript);

    MCNAPI void $onBlockChanged(::BlockPos const& blockPosition);

    MCNAPI void $expire();

    MCNAPI bool $isValid() const;

    MCNAPI bool $isManualEmitter() const;

    MCNAPI bool $expirationRequested() const;

    MCNAPI bool $hasExpired() const;

    MCNAPI ::AABB const& $getAABB() const;

    MCNAPI ::HashedString const& $getEffectName() const;

    MCNAPI uint64 $getParticleCount() const;

    MCNAPI uint64 $getEffectEmitterCount() const;

    MCNAPI uint64 $getEffectParticleCount() const;

    MCNAPI uint64 $getTotalEmitterCount() const;

    MCNAPI uint64 $getTotalParticleCount() const;

    MCNAPI ::Vec3 const& $getLastCameraPosition() const;

    MCNAPI bool $getAreParticlesFromActorButWorldRelative() const;

#if defined(LL_PLAT_C)
    MCAPI void $tick(::std::chrono::nanoseconds const& dtIn, float a);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $tick(::std::chrono::nanoseconds const& dtIn, float const a);
#endif

    MCNAPI void $frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $extractForRendering(::ParticleRenderData& particleRenderData, float a);

    MCNAPI void $setManualParticleEmission(bool manualParticleEmission);

#if defined(LL_PLAT_C)
    MCAPI void $emitParticleManually(::Vec3 const& particlePosition, ::Vec3 const& velocityAdd, float scaleMult);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $emitParticleManually(::Vec3 const& particlePosition, ::Vec3 const& velocityAdd, float const scaleMult);
#endif

    MCNAPI ::ParticleSystem::EntityBindInfo $getEntityBindInfo() const;

    MCNAPI ::Vec3 const& $getPosition() const;

    MCNAPI ::Matrix const& $getTransform() const;

    MCNAPI ::Vec3 const& $getWorldPosition() const;

    MCNAPI ::Vec3 const& $getWorldVelocity() const;

    MCNAPI void $setMaxNumParticles(uint64 num);

    MCNAPI uint64 $getMaxNumParticles() const;

    MCNAPI uint64 $getNumParticles() const;

    MCNAPI uint64 $getNumParticlesEmitted() const;

    MCNAPI void $setActorFrameOfReference(bool useActorPosition, bool useActorRotation, bool useEmitterVelocity);

    MCNAPI void $setEmissionDuration(float activeTime);

    MCNAPI void $setSleepDuration(float sleepTime);

    MCNAPI void $setFacing(::HashedString const& facing);

    MCNAPI bool $blockListInitialized();

    MCNAPI void $initializeBlockList(::buffer_span<::std::string> blockList);

    MCNAPI bool $blockAtPositionIsInList(::BlockPos const& blockPos);

    MCNAPI ::BrightnessPair $getBrightnessPairAtBlock(::BlockPos const& blockPosition) const;

    MCNAPI ::std::pair<::BrightnessPair, ::BlockPos>
    $getBrightestNeighbor(::BlockPos const& blockPosition, ::ParticleSystem::CommonParticle const& particle) const;

    MCNAPI bool $getVisibilityAtBlock(::BlockPos const& blockPosition) const;

    MCNAPI ::mce::Color $getGameplayLightForParticle(::ParticleSystem::CommonParticle const& particle) const;

    MCNAPI ::BrightnessPair $getBrightnessPairForParticle(::ParticleSystem::CommonParticle const& particle) const;

    MCNAPI ::std::vector<::AABB> const& $getCollisionShapesForBlockPosition(::BlockPos const& blockPosition);

    MCNAPI ::std::vector<::AABB>& $getCollisionAabbList();

    MCNAPI ::std::vector<::ParticleSystem::ComponentAccessParticleEmitter::CollisionHelper>& $getCollisionSweepList();

    MCNAPI void $fireEvent(::HashedString const& eventName, ::Vec3 const& position, ::Vec3 const& velocity);

    MCNAPI void $fireEvent(::HashedString const& eventName, ::Matrix const& transform, ::Vec3 const& velocity);

    MCNAPI bool $getUseActorPosition() const;

    MCNAPI bool $getUseActorRotation() const;

    MCNAPI void $getParticleWorldPositionAndVelocity(
        ::ParticleSystem::CommonParticle& particle,
        ::Vec3&                           particleWorldPosition,
        ::Vec3&                           particleWorldVelocity
    );

    MCNAPI ::AABB $getEntityAABB() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem
