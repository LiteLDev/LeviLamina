#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleDiagnostics {

struct ScriptSentryOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnkd8ef59;
    ::ll::UntypedStorage<1, 2>                     mUnkf5515c;
    ::ll::UntypedStorage<4, 8>                     mUnk71fb0e;
    ::ll::UntypedStorage<1, 2>                     mUnkf95fe2;
    ::ll::UntypedStorage<4, 8>                     mUnkf97d67;
    ::ll::UntypedStorage<8, 16>                    mUnkf2202b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSentryOptions& operator=(ScriptSentryOptions const&);
    ScriptSentryOptions();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleDiagnostics
