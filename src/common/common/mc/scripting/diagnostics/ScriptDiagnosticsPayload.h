#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ScriptDiagnosticsPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72>                    mUnk74e276;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4f8f7d;
    ::ll::UntypedStorage<8, 80>                    mUnkd33699;
    ::ll::UntypedStorage<8, 24>                    mUnk6cb524;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptDiagnosticsPayload();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDiagnosticsPayload& operator=(ScriptDiagnosticsPayload const&);
    ScriptDiagnosticsPayload();
    ScriptDiagnosticsPayload(ScriptDiagnosticsPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
