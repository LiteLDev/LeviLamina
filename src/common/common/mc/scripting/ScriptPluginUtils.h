#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/ScriptRuntimeType.h"

namespace ScriptPluginUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string GetFileExtensionFromRuntimeType(::ScriptRuntimeType runtimeType);
#endif

MCNAPI ::ScriptRuntimeType GetRuntimeType(::std::string const& runtimeName);

MCNAPI ::std::string JavaScriptModuleNameNormalizer(
    ::std::string_view                  baseName,
    ::std::string const&                moduleName,
    ::std::vector<::std::string> const& knownModuleNames
);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string, ::ScriptRuntimeType> const& FileExtToRuntimeType();
#endif

MCNAPI ::std::string const& JAVA_SCRIPT_RUNTIME_EXTENSION();

MCNAPI ::std::string const& JAVA_SCRIPT_RUNTIME_IDENTIFIER_V1();

MCNAPI ::std::string const& JAVA_SCRIPT_RUNTIME_IDENTIFIER_V2();

MCNAPI ::std::string const& JAVA_SCRIPT_RUNTIME_NAME();
// NOLINTEND

} // namespace ScriptPluginUtils
