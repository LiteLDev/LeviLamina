#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/server/commands/CommandOutputType.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CurrentCmdVersion.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionGroup;
class ActorFactory;
class BaseGameVersion;
class CameraPresets;
class Command;
class CommandContext;
class CommandOrigin;
class CommandOutput;
class CommandOutputSender;
class CommandRegistry;
class DeferredCommandBase;
#if defined(LL_PLAT_A)
class DeferredScriptCommand;
#endif
class Experiments;
class ICommandsContextProvider;
class ItemRegistryRef;
class Level;
#if defined(LL_PLAT_A)
class Packet;
#endif
class Recipes;
struct MCRESULT;
struct MinecraftCommandsArguments;
// clang-format on

class MinecraftCommands {
public:
    // member variables
    // NOLINTBEGIN
    ::ICommandsContextProvider&                                        mContextProvider;
    ::std::unique_ptr<::CommandRegistry>                               mRegistry;
    ::std::unique_ptr<::CommandOutputSender>                           mOutputSender;
    ::CommandPermissionLevel                                           mOpPermissionLevel;
    ::std::function<bool()>                                            mChatPermissionsCallback;
    ::std::unordered_map<::HashedString, ::std::unique_ptr<::Command>> mCompiledCommandMap;
    ::std::vector<::std::unique_ptr<::DeferredCommandBase>>            mDeferredCommands;
    uint64                                                             mDeferredScriptCommandCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftCommands();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftCommands(::MinecraftCommandsArguments&& args);

#if !defined(LL_PLAT_A)
    MCAPI ::Command* compileCommand(
        ::HashedString const&                       commandStr,
        ::CommandOrigin&                            origin,
        ::CurrentCmdVersion                         commandVersion,
        ::std::function<void(::std::string const&)> onParserError
    );
#endif

#if defined(LL_PLAT_A)
    MCAPI ::Command* compileCommand(
        ::HashedString const&                       commandStr,
        ::CommandOrigin&                            origin,
        ::CurrentCmdVersion const                   commandVersion,
        ::std::function<void(::std::string const&)> onParserError
    );
#endif

    MCNAPI void enqueueDeferredCommand(
        ::std::unique_ptr<::CommandContext> context,
        bool                                suppressOutput,
        bool                                isRequest,
        ::std::function<void(::MCRESULT)>   callback
    );

    MCNAPI void
    enqueueDeferredCompiledCommand(::gsl::not_null<::Command*> command, ::std::unique_ptr<::CommandOrigin> origin);

#if defined(LL_PLAT_A)
    MCNAPI bool enqueueDeferredScriptCommand(::std::unique_ptr<::DeferredScriptCommand> scriptCommand);
#endif

    MCAPI ::MCRESULT executeCommand(::CommandContext& context, bool suppressOutput) const;

#if defined(LL_PLAT_A)
    MCNAPI ::CommandOutputSender& getOutputSender() const;

    MCNAPI ::CommandRegistry& getRegistry();

    MCNAPI ::CommandRegistry const& getRegistry() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void handleOutput(::CommandOrigin const& origin, ::CommandOutput const& output) const;

#if !defined(LL_PLAT_A)
    MCNAPI void initCoreEnums(
        ::ItemRegistryRef        itemRegistry,
        ::Level const&           level,
        ::ActorFactory const&    actorFactory,
        ::Experiments const&     experiments,
        ::BaseGameVersion const& worldBaseGameVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void initCoreEnums(
        ::ItemRegistryRef const  itemRegistry,
        ::Level const&           level,
        ::ActorFactory const&    actorFactory,
        ::Experiments const&     experiments,
        ::BaseGameVersion const& worldBaseGameVersion
    );
#endif

    MCNAPI void initCoreEnumsServer(
        ::ActorDefinitionGroup const& actorDefinitionGroup,
        ::CameraPresets const&        cameraPresets,
        ::Recipes const&              recipes
    );

#if !defined(LL_PLAT_S)
    MCNAPI void registerChatPermissionsCallback(::std::function<bool()> callback);
#endif

    MCNAPI ::MCRESULT requestCommandExecution(::CommandContext& context, bool suppressOutput);

#if !defined(LL_PLAT_S)
    MCNAPI ::MCRESULT requestCommandExecution(
        ::std::unique_ptr<::CommandOrigin> origin,
        ::std::string const&               commandLine,
        int                                version,
        bool                               suppressOutput
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void runCommand(::Command& command, ::CommandOrigin& origin);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void
    runCommand(::HashedString const& commandStr, ::CommandOrigin& origin, ::CurrentCmdVersion commandVersion);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    runCommand(::HashedString const& commandStr, ::CommandOrigin& origin, ::CurrentCmdVersion const commandVersion);

    MCNAPI void setOutputSender(::std::unique_ptr<::CommandOutputSender> outputSender);

    MCNAPI void setRegistryNetworkUpdateCallback(::std::function<void(::Packet const&)> callback) const;
#endif

    MCNAPI void tick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftCommands& operator=(MinecraftCommands const&);
    MinecraftCommands();
    MinecraftCommands(MinecraftCommands const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::CommandOutputType getOutputType(::CommandOrigin const& origin);

    MCNAPI static void registerSharedClientServerEnums(::CommandRegistry& registry);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftCommandsArguments&& args);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
