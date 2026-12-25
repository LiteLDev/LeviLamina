#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleDiagnostics {

struct ScriptSentryCaptureContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnk871ab1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)> mUnk8f33f9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)> mUnkf61d92;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptSentryCaptureContext();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptSentryCaptureContext& operator=(ScriptSentryCaptureContext const&);
    ScriptSentryCaptureContext();
#endif

#if defined(LL_PLAT_A)
    ScriptSentryCaptureContext& operator=(ScriptSentryCaptureContext const&);
    ScriptSentryCaptureContext();
    ScriptSentryCaptureContext(ScriptSentryCaptureContext const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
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
