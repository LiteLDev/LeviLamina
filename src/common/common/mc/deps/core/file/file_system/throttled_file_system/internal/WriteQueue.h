#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::Internal {

class WriteQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk241611;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WriteQueue() = default;

    ~WriteQueue() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WriteQueue& operator=(WriteQueue const&);
#endif
    // NOLINTEND
};

} // namespace Core::Internal
