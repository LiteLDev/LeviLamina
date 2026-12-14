#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ArgumentOutOfBoundsError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleMinecraft::ScriptBlockRecipeProcessingComponentInternal {

// functions
// NOLINTBEGIN
MCNAPI ::Scripting::Result<void, ::Scripting::ArgumentOutOfBoundsError>
validateInputSlot(char const* methodName, ::BlockActorType blockActorType, uint slot);
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptBlockRecipeProcessingComponentInternal
