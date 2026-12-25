#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/ParticleSystemInterface.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class HashedString;
class LevelRendererPlayer;
class MolangVariableMap;
class OptionRegistry;
class Particle;
class ParticleEngine;
class ParticleSystemEngine;
class Vec3;
// clang-format on

class ParticleSystemInterfaceProxy : public ::ParticleSystemInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::LevelRendererPlayer const> mLevelRendererPlayer;
    ::std::unique_ptr<::ParticleEngine>                     mParticleEngine;
    ::std::unique_ptr<::ParticleSystemEngine>               mParticleSystemEngine;
    ::Bedrock::PubSub::Subscription                         mViewDistanceSubscription;
    ::Bedrock::PubSub::Subscription                         mParticleViewDistanceSubscription;
    int                                                     mViewDistance;
    float                                                   mParticleViewDistance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ParticleSystemInterfaceProxy() /*override*/;

    virtual float getDistanceToCameraSqr(::Vec3 const& pos) const /*override*/;

    virtual int getViewDistanceChunks() const /*override*/;

    virtual float getParticleViewDistance() const /*override*/;

    virtual ::Particle* instance(
        ::ParticleType       type,
        ::Vec3 const&        pos,
        ::Vec3 const&        dir,
        int                  data,
        ::CompoundTag const* tag
    ) /*override*/;

    virtual void addParticleEffect(
        ::HashedString const&      effect,
        ::Vec3 const&              emitterPosition,
        ::MolangVariableMap const& molangVariables
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleSystemInterfaceProxy(
        ::LevelRendererPlayer const&              levelRendererPlayer,
        ::OptionRegistry&                         options,
        ::std::unique_ptr<::ParticleEngine>       particleEngine,
        ::std::unique_ptr<::ParticleSystemEngine> particleSystemEngine
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleSystemInterfaceProxy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::LevelRendererPlayer const&              levelRendererPlayer,
        ::OptionRegistry&                         options,
        ::std::unique_ptr<::ParticleEngine>       particleEngine,
        ::std::unique_ptr<::ParticleSystemEngine> particleSystemEngine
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $getDistanceToCameraSqr(::Vec3 const& pos) const;

    MCNAPI int $getViewDistanceChunks() const;

    MCNAPI float $getParticleViewDistance() const;

    MCNAPI ::Particle*
    $instance(::ParticleType type, ::Vec3 const& pos, ::Vec3 const& dir, int data, ::CompoundTag const* tag);

    MCNAPI void $addParticleEffect(
        ::HashedString const&      effect,
        ::Vec3 const&              emitterPosition,
        ::MolangVariableMap const& molangVariables
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
