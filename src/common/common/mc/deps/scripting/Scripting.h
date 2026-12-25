#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ArgumentDetails; }
namespace Scripting { struct ModuleDependency; }
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct VersionRequestKey; }
namespace Scripting { struct VersionRequestedBy; }
namespace Scripting::Reflection { class IFunction; }
// clang-format on

namespace Scripting {

// functions
// NOLINTBEGIN
MCNAPI uint GetDefaultArgCount(::std::vector<::Scripting::ArgumentDetails> const& details);

MCNAPI uint GetInjectedArgCount(::Scripting::Reflection::IFunction* function);

MCNAPI void removeAllSatisfiedDependencySets(
    ::std::vector<::std::pair<::Scripting::ModuleDescriptor, ::Scripting::ModuleDependency>>& unsatisfiedDependencySets,
    ::std::unordered_map<::Scripting::VersionRequestKey, ::std::vector<::Scripting::VersionRequestedBy>> const&
        versionRequestTable
);

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string> _versionSplit(::std::string const& str, char delim);
#endif

#if defined(LL_PLAT_A)
MCNAPI char const* GetPrivilegeFriendlyNameForError(::Scripting::Privilege p);
#endif
// NOLINTEND

} // namespace Scripting
