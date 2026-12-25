#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/IAddActorEntityProxy.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Dimension;
// clang-format on

class AddActorEntityProxy : public ::IAddActorEntityProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&     mDimension;
    ::ActorUniqueID  mActorUniqueID;
    ::ActorRuntimeID mActorRuntimeID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeActor(::Actor& actor) /*override*/;

    virtual void reloadActor(::Actor& actor) /*override*/;

    virtual ~AddActorEntityProxy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AddActorEntityProxy(::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit AddActorEntityProxy(::Dimension& dimension);
#endif

    AddActorEntityProxy(::Dimension&, ::ActorUniqueID, ::ActorRuntimeID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddActorEntityProxy& operator=(AddActorEntityProxy const&);
    AddActorEntityProxy();
    AddActorEntityProxy(AddActorEntityProxy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dimension);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeActor(::Actor& actor);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $reloadActor(::Actor& actor);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
