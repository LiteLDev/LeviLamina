#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleDiagnostics {

struct ScriptSentryRateLimitConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4102ab;
    ::ll::UntypedStorage<8, 8> mUnk1a44a7;
    ::ll::UntypedStorage<4, 4> mUnk2c5ff2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSentryRateLimitConfig& operator=(ScriptSentryRateLimitConfig const&);
    ScriptSentryRateLimitConfig();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDiagnostics
