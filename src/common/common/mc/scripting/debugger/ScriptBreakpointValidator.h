#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/IBreakpointValidator.h"

// auto generated forward declare list
// clang-format off
class ScriptPluginManager;
// clang-format on

class ScriptBreakpointValidator : public ::Scripting::IBreakpointValidator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke64fda;
    ::ll::UntypedStorage<8, 24> mUnk22118f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptBreakpointValidator() /*override*/;

    virtual bool validatePath(::std::string_view sourcePath) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptBreakpointValidator(::ScriptPluginManager&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBreakpointValidator& operator=(ScriptBreakpointValidator const&);
    ScriptBreakpointValidator();
    ScriptBreakpointValidator(ScriptBreakpointValidator const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $validatePath(::std::string_view sourcePath);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
