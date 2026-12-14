#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/ActorCommandOrigin.h"
#include "mc/server/commands/CommandOriginType.h"
#include "mc/server/commands/CommandPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
class CompoundTag;
class Level;
// clang-format on

class ActorServerCommandOrigin : public ::ActorCommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mTargetOther;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorServerCommandOrigin() /*override*/;

    virtual bool isSelectorExpansionAllowed() const /*override*/;

    virtual ::CommandPermissionLevel getPermissionsLevel() const /*override*/;

    virtual ::std::unique_ptr<::CommandOrigin> clone() const /*override*/;

    virtual ::CommandOriginType getOriginType() const /*override*/;

    virtual ::CompoundTag serialize() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getTargetOther() const;

    MCNAPI void setTargetOther(::ActorUniqueID const targetOther);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorServerCommandOrigin(::Actor&);

    ActorServerCommandOrigin(::ActorUniqueID, ::Level&);

    ActorServerCommandOrigin(::ActorUniqueID, ::ActorUniqueID, ::Level&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorServerCommandOrigin();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isSelectorExpansionAllowed() const;

    MCNAPI ::CommandPermissionLevel $getPermissionsLevel() const;

    MCNAPI ::std::unique_ptr<::CommandOrigin> $clone() const;

    MCNAPI ::CommandOriginType $getOriginType() const;

    MCNAPI ::CompoundTag $serialize() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
