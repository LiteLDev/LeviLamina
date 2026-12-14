#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

struct ScriptInvalidPathError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8cf955;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5960d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptInvalidPathError();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptInvalidPathError(::std::string const& name_, ::std::string const& message_);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptInvalidPathError& operator=(ScriptInvalidPathError const&);
    ScriptInvalidPathError();
#endif

#if defined(LL_PLAT_A)
    ScriptInvalidPathError& operator=(ScriptInvalidPathError const&);
    ScriptInvalidPathError();
    ScriptInvalidPathError(ScriptInvalidPathError const&);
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
