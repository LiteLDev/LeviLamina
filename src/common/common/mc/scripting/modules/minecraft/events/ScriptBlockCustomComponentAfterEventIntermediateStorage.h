#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentAfterEventIntermediateStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const&       mBlock;
    ::BlockPos const     mPos;
    ::BlockSource const& mRegion;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBlockCustomComponentAfterEventIntermediateStorage&
    operator=(ScriptBlockCustomComponentAfterEventIntermediateStorage const&);
    ScriptBlockCustomComponentAfterEventIntermediateStorage();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
