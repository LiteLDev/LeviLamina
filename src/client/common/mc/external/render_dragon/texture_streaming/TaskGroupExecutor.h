#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
// clang-format on

namespace dragon::texturestreaming {

struct TaskGroupExecutor : public ::ll::IndirectReturn<TaskGroupExecutor> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8bec2a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TaskGroupExecutor(::WorkerPool& workerPool, ::Scheduler& scheduler);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskGroupExecutor& operator=(TaskGroupExecutor const&);
    TaskGroupExecutor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::WorkerPool& workerPool, ::Scheduler& scheduler);
    // NOLINTEND
};

} // namespace dragon::texturestreaming
