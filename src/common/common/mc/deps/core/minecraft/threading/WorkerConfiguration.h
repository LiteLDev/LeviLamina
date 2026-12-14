#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/minecraft/threading/ThreadConfiguration.h"

struct WorkerConfiguration : public ::ThreadConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7dcb8d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorkerConfiguration& operator=(WorkerConfiguration const&);
    WorkerConfiguration();
#endif
    // NOLINTEND
};
