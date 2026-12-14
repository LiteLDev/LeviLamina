#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathView.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
// clang-format on

struct ResourceLoadManagerOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::Scheduler*                      mScheduler;
    ::WorkerPool*                     mWorkerPool;
    ::std::optional<::Core::PathView> mLoggingPath;
    bool                              mRegisterClientResourceGroups;
    // NOLINTEND
};
