#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ResourceTaskCpuTimer : public ::ll::IndirectReturn<ResourceTaskCpuTimer> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3a8380;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResourceTaskCpuTimer();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceTaskCpuTimer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourceTaskCpuTimer& operator=(ResourceTaskCpuTimer const&);
#endif

#if defined(LL_PLAT_A)
    ResourceTaskCpuTimer& operator=(ResourceTaskCpuTimer const&);
    ResourceTaskCpuTimer(ResourceTaskCpuTimer const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
