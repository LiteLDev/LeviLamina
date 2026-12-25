#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockDescriptor;
// clang-format on

namespace ScriptModuleMinecraft::ScriptBlockUtils {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockDescriptor createBlockDescriptor(
    ::std::string                                                                                  blockName,
    ::std::optional<::std::unordered_map<::std::string, ::std::variant<int, ::std::string, bool>>> properties
);
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptBlockUtils
