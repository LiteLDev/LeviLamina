#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandOrigin.h"
#if defined(LL_PLAT_A)
#include "mc/server/commands/CurrentCmdVersion.h"
#endif
#include "mc/server/commands/functions/FunctionQueueOrder.h"

// auto generated forward declare list
// clang-format off
class CommandRegistry;
class FunctionEntry;
class GameRule;
class ICommandDispatcher;
class IFunctionEntry;
class ResourcePackManager;
// clang-format on

class FunctionManager {
public:
    // FunctionManager inner types declare
    // clang-format off
    struct OriginMapping;
    struct QueuedCommand;
    struct TickFunction;
    // clang-format on

    // FunctionManager inner types define
    struct OriginMapping {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::CommandOrigin> mOrigin;
        uint                               mRefCount;
        // NOLINTEND
    };

    struct QueuedCommand {
    public:
        // member variables
        // NOLINTBEGIN
        ::IFunctionEntry*                       mFunction;
        ::gsl::not_null<::CommandOrigin const*> mOrigin;
        // NOLINTEND
    };

    struct TickFunction {
    public:
        // member variables
        // NOLINTBEGIN
        ::gsl::not_null<::FunctionEntry*> mFunction;
        ::FunctionQueueOrder              mOrder;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::GameRule const*                                                              mGameRule;
    bool                                                                           mIsProcessingStack;
    uint64                                                                         mInsertPoint;
    int                                                                            mExecutionCount;
    ::std::vector<::FunctionManager::QueuedCommand>                                mCommandList;
    ::std::unordered_map<::CommandOrigin const*, ::FunctionManager::OriginMapping> mOriginMap;
    ::std::unique_ptr<::ICommandDispatcher>                                        mCommandDispatcher;
    ::std::unique_ptr<::CommandOrigin>                                             mTickOrigin;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::FunctionEntry>>        mFunctions;
    ::std::vector<::FunctionManager::TickFunction>                                 mTickFunctions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FunctionManager();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FunctionManager(
        ::std::unique_ptr<::ICommandDispatcher> commandDispatcher,
        ::std::unique_ptr<::CommandOrigin>      tickOrigin,
        ::GameRule const*                       gameRule
    );

    MCNAPI ::CommandOrigin const& _addOriginReference(::CommandOrigin const& origin, uint amount);

    MCNAPI int
    _processCommandStack(::FunctionEntry& toExecute, ::CommandOrigin const& origin, ::FunctionQueueOrder order);

#if !defined(LL_PLAT_A)
    MCNAPI void _removeOriginReference(::CommandOrigin const& origin, uint amount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int execute(::FunctionEntry& toExecute, ::CommandOrigin const& origin, ::FunctionQueueOrder order);
#endif

    MCNAPI ::FunctionEntry* getFunction(::std::string const& functionName);

    MCNAPI void load(::ResourcePackManager& serverPackManager, ::CommandRegistry& registry);

#if defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FunctionManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::FunctionQueueOrder getQueueOrderForCommandVersion(::CurrentCmdVersion version);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::ICommandDispatcher> commandDispatcher,
        ::std::unique_ptr<::CommandOrigin>      tickOrigin,
        ::GameRule const*                       gameRule
    );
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
