#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockType;
namespace ScriptModuleMinecraft { struct ScriptRecipeCraftingContextConfig; }
// clang-format on

namespace ScriptModuleMinecraft::ScriptBlockRecipeCraftingComponentInternal {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::ScriptModuleMinecraft::ScriptRecipeCraftingContextConfig const>
getCraftingContextConfigForBlockType(::BlockType const& blockType);
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptBlockRecipeCraftingComponentInternal
