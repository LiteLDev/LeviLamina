#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::API { class EditorExtensionServiceProvider; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::API {

// functions
// NOLINTBEGIN
MCNAPI ::Scripting::Result_deprecated<void>
validateIdNamespaceForScriptPack(::std::string const& moduleUUID, ::std::string const& id);

MCNAPI ::Scripting::Result_deprecated<::Editor::API::EditorExtensionServiceProvider*>
_getExtensionService(::Editor::ServiceProviderCollection& providers);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& EDITOR_INTERNAL_PREFIX();

MCNAPI ::entt::meta_type& ResultType_Nothing();
// NOLINTEND

} // namespace Editor::API
