#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptChunkValidator {
public:
    // member variables
    // NOLINTBEGIN
    ::std::set<::ChunkPos> mChunkPositions;
    int const              mMaxHeight;
    int const              mMinHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptChunkValidator(::std::set<::ChunkPos> const& chunkPositions, ::BlockSource const& region);

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptChunkValidator();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator()(::BlockPos const& blockPos) const;

    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptChunkValidator();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::set<::ChunkPos> const& chunkPositions, ::BlockSource const& region);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
