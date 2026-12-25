#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/server/commands/CurrentCmdVersion.h"
#endif
#include "mc/world/level/CommandOriginSystem.h"

// auto generated forward declare list
// clang-format off
class Command;
class CommandOrigin;
class DebuggerStat;
class DebuggerStatCollector;
class FunctionManager;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class MinecraftCommands;
#if defined(LL_PLAT_A)
class ResourcePackManager;
#endif
// clang-format on

class CommandManager {
public:
    // member variables
    // NOLINTBEGIN
    ::MinecraftCommands&                       mCommands;
    ::std::unique_ptr<::FunctionManager>       mFunctionManager;
    ::std::unique_ptr<::DebuggerStatCollector> mScriptStatCollector;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CommandManager(::MinecraftCommands& commands);

    MCNAPI ~CommandManager();
#endif

    MCNAPI void _collectScriptStats(
        ::DebuggerStat& commandRunCounts,
        uint64          currentTick,
        uint64          lastCollectedTick,
        uint64          collectionFrequency
    );

#if defined(LL_PLAT_A)
    MCNAPI ::MinecraftCommands& getCommands();

    MCNAPI ::MinecraftCommands const& getCommands() const;

    MCNAPI ::FunctionManager& getFunctionManager();
#endif

    MCNAPI void initialize(::std::unique_ptr<::FunctionManager> functionManager);

#if defined(LL_PLAT_A)
    MCNAPI void loadFunctionManager(::ResourcePackManager& resourcePackManager);
#endif

    MCNAPI void runCommand(::Command& command, ::CommandOrigin& origin, ::CommandOriginSystem originSystem);

#if defined(LL_PLAT_A)
    MCNAPI void runCommand(
        ::HashedString const&     commandStr,
        ::CommandOrigin&          origin,
        ::CommandOriginSystem     originSystem,
        ::CurrentCmdVersion const commandVersion
    );

    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CommandManager(::MinecraftCommands& commands);

    ~CommandManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandManager& operator=(CommandManager const&);
    CommandManager();
#endif

#if defined(LL_PLAT_A)
    CommandManager& operator=(CommandManager const&);
    CommandManager();
    CommandManager(CommandManager const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MinecraftCommands& commands);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
