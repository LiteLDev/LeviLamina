#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting::QuickJS { struct MallocFunctions; }
// clang-format on

namespace ScriptMemory {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Scripting::QuickJS::MallocFunctions> getQuickJSMallocFunctions();
// NOLINTEND

} // namespace ScriptMemory
