#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ActorManagerProxy.h"
#include "mc/world/level/ActorValidationError.h"
#include "mc/world/level/IActorManagerProxy.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ClientActorManagerProxy : public ::ActorManagerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk77b3d7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeActor(::Actor& actor) /*override*/;

    virtual ::Bedrock::Result<void, ::ActorValidationError> validate(::Actor const& actor) /*override*/;

    virtual void addActor(::Actor& actor) /*override*/;

    virtual void removeActorInLevelChunk(::Actor const&) /*override*/;

    virtual void deleteActorFromWorldInLevelChunk(::Actor const&) /*override*/;

    virtual ~ClientActorManagerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ClientActorManagerProxy(::Level& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ClientActorManagerProxy(::Level& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientActorManagerProxy& operator=(ClientActorManagerProxy const&);
    ClientActorManagerProxy();
    ClientActorManagerProxy(ClientActorManagerProxy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Level& level);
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
    MCNAPI void $initializeActor(::Actor& actor);

    MCNAPI ::Bedrock::Result<void, ::ActorValidationError> $validate(::Actor const& actor);

    MCNAPI void $addActor(::Actor& actor);

    MCNAPI void $removeActorInLevelChunk(::Actor const&);

    MCNAPI void $deleteActorFromWorldInLevelChunk(::Actor const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
