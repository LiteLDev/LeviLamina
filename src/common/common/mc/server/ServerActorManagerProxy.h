#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/ActorManagerProxy.h"
#include "mc/world/level/ActorValidationError.h"
#include "mc/world/level/IActorManagerProxy.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class ServerActorManagerProxy : public ::ActorManagerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Level> mLevel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeActor(::Actor& actor) /*override*/;

    virtual ::Bedrock::Result<void, ::ActorValidationError> validate(::Actor const& actor) /*override*/;

    virtual void addActor(::Actor& actor) /*override*/;

    virtual void removeActorInLevelChunk(::Actor const& actor) /*override*/;

    virtual void deleteActorFromWorldInLevelChunk(::Actor const& actor) /*override*/;

    virtual ~ServerActorManagerProxy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ServerActorManagerProxy(::Level& level);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ServerActorManagerProxy(::Level& level);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerActorManagerProxy();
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

    MCNAPI void $removeActorInLevelChunk(::Actor const& actor);

    MCNAPI void $deleteActorFromWorldInLevelChunk(::Actor const& actor);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
