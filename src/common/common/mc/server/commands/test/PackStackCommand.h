#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/ServerCommand.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class ResourcePackStack;
// clang-format on

class PackStackCommand : public ::ServerCommand {
public:
    // PackStackCommand inner types define
    enum class ExcludeVanilla : int {
        Exclude = 0,
        Include = 1,
    };

    enum class StackType : int {
        Server    = 0,
        Client    = 1,
        Undefined = 2,
    };

    enum class Verbose : int {
        Verbose = 0,
        Normal  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PackStackCommand::StackType      mStackType;
    ::PackStackCommand::Verbose        mVerbose;
    ::PackStackCommand::ExcludeVanilla mExcludeVanilla;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~PackStackCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackStackCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    outputPackStack(::CommandOutput& output, ::ResourcePackStack const& stack, bool isVerbose, bool excludeVanilla);

    MCNAPI static void outputWorldTemplateData(
        ::CommandOutput&     output,
        ::std::string const& worldTemplateID,
        ::std::string const& worldTemplateVersion,
        bool                 isVerbose
    );

    MCNAPI static void setup(::CommandRegistry& registry);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
