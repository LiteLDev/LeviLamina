#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptBlockFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mBlock;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptBlockFilterData(::Block const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockFilterData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
