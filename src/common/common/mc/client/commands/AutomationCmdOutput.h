#pragma once

#include "mc/_HeaderOutputPredefine.h"

class AutomationCmdOutput {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 16> mUnkc936d8;
    ::ll::UntypedStorage<8, 16> mUnk66e52e;
    ::ll::UntypedStorage<1, 1>  mUnkd3c3a7;
    ::ll::UntypedStorage<8, 24> mUnk43bd60;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AutomationCmdOutput();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    AutomationCmdOutput() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AutomationCmdOutput& operator=(AutomationCmdOutput const&);
#endif

#if defined(LL_PLAT_A)
    AutomationCmdOutput& operator=(AutomationCmdOutput const&);
    AutomationCmdOutput(AutomationCmdOutput const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
