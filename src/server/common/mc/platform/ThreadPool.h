#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace OS { struct ThreadPoolActionStatus; }
// clang-format on

namespace OS {

class ThreadPool : public ::ll::IndirectReturn<ThreadPool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk49304a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ThreadPool();

    MCNAPI ~ThreadPool();

    MCNAPI int Initialize(void* context, void (*callback)(void*, ::OS::ThreadPoolActionStatus&));

    MCNAPI void Submit();

    MCNAPI void Terminate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThreadPool& operator=(ThreadPool const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OS
