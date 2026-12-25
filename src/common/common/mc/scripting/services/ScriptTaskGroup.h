#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
#if defined(LL_PLAT_A)
class TaskGroup;
#endif
// clang-format on

class ScriptTaskGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf145a6;
    ::ll::UntypedStorage<8, 8>  mUnka8f34c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptTaskGroup(::Bedrock::NonOwnerPointer<::Scheduler> scheduler);

    MCNAPI ~ScriptTaskGroup();

#if defined(LL_PLAT_A)
    MCNAPI ::TaskGroup& getTaskGroup();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTaskGroup& operator=(ScriptTaskGroup const&);
    ScriptTaskGroup();
    ScriptTaskGroup(ScriptTaskGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::Scheduler> scheduler);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
