#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ClientParticleInitializationComponent;
class ClientParticleTerminationComponent;
class ClientParticleTrackingComponent;
class EntityContext;
class EntityRegistry;
class IClientInstance;
class ParticleSystemEngine;
struct ActorComponent;
// clang-format on

class ParticleTrackingSystem : public ::ITickingSystem {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClientInstance;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~ParticleTrackingSystem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ParticleTrackingSystem(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ParticleTrackingSystem(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParticleTrackingSystem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _tickClientParticleComponent(
        ::EntityContext&                         entity,
        ::ClientParticleInitializationComponent& clientParticleComponent,
        ::ParticleSystemEngine&                  particleSystemEngine
    );
#endif

    MCNAPI static void tickClientParticleTrackingComponent(
        ::EntityContext& entity,
        ::ActorComponent const&,
        ::ClientParticleTrackingComponent&    clientParticleTrackingComponent,
        ::ClientParticleTerminationComponent& clientParticleTerminationComponent,
        ::ParticleSystemEngine&               particleSystemEngine
    );

#if defined(LL_PLAT_A)
    MCNAPI static void _tickClientParticleComponent(
        ::EntityContext& entity,
        ::ActorComponent const&,
        ::ClientParticleInitializationComponent& clientParticleComponent,
        ::ParticleSystemEngine&                  particleSystemEngine
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance);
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
    MCNAPI void $tick(::EntityRegistry& registry);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
