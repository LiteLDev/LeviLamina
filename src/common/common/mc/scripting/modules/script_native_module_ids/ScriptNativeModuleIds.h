#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptNativeModuleIds { struct Environment; }
namespace mce { class UUID; }
// clang-format on

namespace ScriptNativeModuleIds {

// functions
// NOLINTBEGIN
MCNAPI ::std::array<::mce::UUID, 14>
getAll(::ScriptNativeModuleIds::Environment const& environment, ::mce::UUID const& missing);

#if defined(LL_PLAT_A)
MCNAPI ::mce::UUID getScriptDebugUtilities();

MCNAPI ::mce::UUID getScriptDiagnostics();

MCNAPI ::mce::UUID getScriptGameTest();

MCNAPI ::mce::UUID getScriptMinecraftClient();
#endif
// NOLINTEND

} // namespace ScriptNativeModuleIds
