#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandPermissionLevel.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class ScriptPackPermissions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unordered_map<::std::string, ::Json::Value>> mModulePermissions;
    ::std::vector<::std::string>                                                            mAllowedModules;
    ::std::optional<::CommandPermissionLevel>                                               mCommandsPermissionLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptPackPermissions();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptPackPermissions();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isModuleAllowed(::std::string const& moduleName) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setAllModulesAllowed();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPackPermissions() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& sWildCardModuleName();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
