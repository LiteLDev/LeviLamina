#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/DeferredCommandBase.h"

// auto generated forward declare list
// clang-format off
class Command;
class CommandOrigin;
class MinecraftCommands;
// clang-format on

class DeferredCompiledCommand : public ::DeferredCommandBase {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Command*>        mCompiledCommand;
    ::std::unique_ptr<::CommandOrigin> mOrigin;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeferredCompiledCommand() /*override*/;

    virtual void execute(::MinecraftCommands&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeferredCompiledCommand(::gsl::not_null<::Command*>, ::std::unique_ptr<::CommandOrigin>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeferredCompiledCommand();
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
    MCNAPI void $execute(::MinecraftCommands&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
