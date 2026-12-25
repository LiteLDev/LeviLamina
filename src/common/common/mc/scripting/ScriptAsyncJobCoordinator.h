#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IScriptGeneratorStats;
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0, typename T1, typename T2> class Generator; }
struct ServerScriptManagerEvents;
// clang-format on

class ScriptAsyncJobCoordinator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk7f1720;
    ::ll::UntypedStorage<8, 24>                    mUnkc5a0c4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk7004f3;
    ::ll::UntypedStorage<8, 16>                    mUnkf2474f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptAsyncJobCoordinator(::ServerScriptManagerEvents& events);

    MCNAPI ~ScriptAsyncJobCoordinator();

    MCNAPI uint addGenerator(::Scripting::Generator<void, void, void>&& generator);

    MCNAPI void process(::std::chrono::microseconds timeSlice, ::IScriptGeneratorStats* stats);

    MCNAPI void removeGenerator(::Scripting::ContextId originatingContextId, uint generatorId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAsyncJobCoordinator& operator=(ScriptAsyncJobCoordinator const&);
    ScriptAsyncJobCoordinator();
    ScriptAsyncJobCoordinator(ScriptAsyncJobCoordinator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerScriptManagerEvents& events);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
