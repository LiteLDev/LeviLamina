#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptDebuggerMessages {

struct PluginDetails {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk54d155;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc5abb6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PluginDetails(::std::string name, ::std::string moduleId);

    MCNAPI PluginDetails(::ScriptDebuggerMessages::PluginDetails const&);

    MCNAPI ::ScriptDebuggerMessages::PluginDetails& operator=(::ScriptDebuggerMessages::PluginDetails&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PluginDetails() = default;

#if defined(LL_PLAT_A)
    PluginDetails(::std::string name, ::std::string moduleId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PluginDetails& operator=(PluginDetails const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::std::string moduleId);

    MCNAPI void* $constructor(::ScriptDebuggerMessages::PluginDetails const&);
#endif
    // NOLINTEND
};

} // namespace ScriptDebuggerMessages
