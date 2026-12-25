#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
namespace ScriptModuleMinecraft { struct ScriptLocationInUnloadedChunkError; }
namespace ScriptModuleMinecraft { struct ScriptLocationOutOfWorldBoundsError; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockValidator {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource const& mBlockSource;
    ::BlockPos const     mPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::ScriptModuleMinecraft::ScriptLocationInUnloadedChunkError>
    getChunkAtPositionLoadedAndTickingError();

    MCNAPI ::std::optional<::ScriptModuleMinecraft::ScriptLocationOutOfWorldBoundsError>
    getPositionWithinWorldBoundsError();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockValidator(::BlockSource const&, ::BlockPos const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockValidator& operator=(ScriptBlockValidator const&);
    ScriptBlockValidator();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
