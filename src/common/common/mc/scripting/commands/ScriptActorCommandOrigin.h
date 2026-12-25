#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/commands/ScriptCommandOrigin.h"
#include "mc/server/commands/CommandPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
// clang-format on

class ScriptActorCommandOrigin : public ::ScriptCommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk8a251c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptActorCommandOrigin() /*override*/;

    virtual ::Actor* getEntity() const /*override*/;

    virtual ::std::unique_ptr<::CommandOrigin> clone() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorCommandOrigin(
        ::Actor const&                              actor,
        ::std::function<void(int, ::std::string&&)> outputCallback,
        ::std::optional<::CommandPermissionLevel>   permissionLevel
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorCommandOrigin& operator=(ScriptActorCommandOrigin const&);
    ScriptActorCommandOrigin();
    ScriptActorCommandOrigin(ScriptActorCommandOrigin const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Actor const&                              actor,
        ::std::function<void(int, ::std::string&&)> outputCallback,
        ::std::optional<::CommandPermissionLevel>   permissionLevel
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Actor* $getEntity() const;

    MCNAPI ::std::unique_ptr<::CommandOrigin> $clone() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
