#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/events/ScriptBlockCustomComponentAfterEventIntermediateStorage.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentOnPlaceAfterEventIntermediateStorage
: public ::ScriptModuleMinecraft::ScriptBlockCustomComponentAfterEventIntermediateStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const& mPreviousBlock;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBlockCustomComponentOnPlaceAfterEventIntermediateStorage&
    operator=(ScriptBlockCustomComponentOnPlaceAfterEventIntermediateStorage const&);
    ScriptBlockCustomComponentOnPlaceAfterEventIntermediateStorage();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
