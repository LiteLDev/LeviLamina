#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/components/DistanceEvents.h"
#include "mc/client/particlesystem/particle/components/EffectComponentBase.h"
#include "mc/client/particlesystem/particle/components/EmitterLifetimeComponentBase.h"
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
namespace ParticleSystem { class ComponentAccessParticleEmitter; }
namespace SharedTypes::v1_20_80 { struct ParticleEffectComponent; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class EmitterLifetimeEventsComponent : public ::ParticleSystem::EmitterLifetimeComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::HashedString>                                                         mCreationEvents;
    ::std::vector<::HashedString>                                                         mExpirationEvents;
    ::std::vector<::std::pair<::std::chrono::nanoseconds, ::std::vector<::HashedString>>> mTimelineEvents;
    ::std::vector<::std::pair<float, ::std::vector<::HashedString>>>                      mTravelDistanceEvents;
    ::std::vector<::ParticleSystem::DistanceEvents>                                       mLoopingTravelDistanceEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeFromData(::SharedTypes::v1_20_80::ParticleEffectComponent& data) /*override*/;

    virtual void upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleEffectComponent& data) /*override*/;

    virtual void parseJson(::ConstDeserializeDataParams const& deserializeDataParams) /*override*/;

    virtual void handleCreation(::ParticleSystem::ComponentAccessParticleEmitter& emitter) /*override*/;

    virtual void handleExpiration(::ParticleSystem::ComponentAccessParticleEmitter& emitter) /*override*/;

#if defined(LL_PLAT_C)
    virtual void handleTimelineEvents(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        ::std::chrono::nanoseconds                        lastAge,
        ::std::chrono::nanoseconds                        age
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void handleTimelineEvents(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        ::std::chrono::nanoseconds const                  lastAge,
        ::std::chrono::nanoseconds                        age
    ) /*override*/;
#endif

    virtual void handleTravelDistanceEvents(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        float                                             lastDistance,
        float                                             distance
    ) /*override*/;

    virtual ~EmitterLifetimeEventsComponent() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    _parseEvent(::ConstDeserializeDataParams const& deserializeDataParams, ::std::vector<::HashedString>& eventList);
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
    MCNAPI void $initializeFromData(::SharedTypes::v1_20_80::ParticleEffectComponent& data);

    MCNAPI void $upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleEffectComponent& data);

    MCNAPI void $parseJson(::ConstDeserializeDataParams const& deserializeDataParams);

    MCNAPI void $handleCreation(::ParticleSystem::ComponentAccessParticleEmitter& emitter);

    MCNAPI void $handleExpiration(::ParticleSystem::ComponentAccessParticleEmitter& emitter);

#if defined(LL_PLAT_C)
    MCNAPI void $handleTimelineEvents(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        ::std::chrono::nanoseconds                        lastAge,
        ::std::chrono::nanoseconds                        age
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $handleTimelineEvents(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        ::std::chrono::nanoseconds const                  lastAge,
        ::std::chrono::nanoseconds                        age
    );
#endif

    MCNAPI void $handleTravelDistanceEvents(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        float                                             lastDistance,
        float                                             distance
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

} // namespace ParticleSystem
