#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ContextMessageLoggerOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 4> mUnk39a32f;
    ::ll::UntypedStorage<1, 4> mUnk99c135;
    ::ll::UntypedStorage<1, 4> mUnk7bae0a;
    ::ll::UntypedStorage<1, 1> mUnk5caf95;
    ::ll::UntypedStorage<1, 1> mUnk393c38;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContextMessageLoggerOptions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContextMessageLoggerOptions() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextMessageLoggerOptions& operator=(ContextMessageLoggerOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
