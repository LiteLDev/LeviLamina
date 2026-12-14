#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/ScriptPackPermissions.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class ScriptPackConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::Json::Value> mPackVariables;
    ::std::unordered_map<::std::string, ::std::string> mPackSecrets;
    ::ScriptPackPermissions                            mPackPermisions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptPackConfiguration(::ScriptPackConfiguration const&);
#endif

    MCNAPI ~ScriptPackConfiguration();

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptPackPermissions& getPermissions();

    MCNAPI ::ScriptPackPermissions const& getPermissions() const;

    MCNAPI ::std::unordered_map<::std::string, ::std::string> const& getSecrets() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPackConfiguration& operator=(ScriptPackConfiguration const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptPackConfiguration const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
