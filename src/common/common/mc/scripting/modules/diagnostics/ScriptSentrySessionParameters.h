#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleDiagnostics {

struct ScriptSentrySessionParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbde1e9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk21ac0f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7318e9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3cc980;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcb2bf4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke9adf7;
    ::ll::UntypedStorage<1, 1>                     mUnkffa254;
    ::ll::UntypedStorage<1, 1>                     mUnke7958c;
    ::ll::UntypedStorage<8, 24>                    mUnk20ae73;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptSentrySessionParameters();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSentrySessionParameters& operator=(ScriptSentrySessionParameters const&);
    ScriptSentrySessionParameters();
#endif

#if defined(LL_PLAT_A)
    ScriptSentrySessionParameters& operator=(ScriptSentrySessionParameters const&);
    ScriptSentrySessionParameters();
    ScriptSentrySessionParameters(ScriptSentrySessionParameters const&);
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

} // namespace ScriptModuleDiagnostics
