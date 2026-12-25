#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/JigsawEditorData.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

class JigsawBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos         mPos;
    ::Block const*     mBlock;
    ::Block const*     mFinalBlock;
    ::JigsawEditorData mEditorData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~JigsawBlockInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JigsawBlockInfo(::BlockPos const&, ::Block const*, ::Block const*, ::JigsawEditorData);

    JigsawBlockInfo(::JigsawBlockInfo const&) = default;

    JigsawBlockInfo(::JigsawBlockInfo&&) = default;

    ::JigsawBlockInfo& operator=(::JigsawBlockInfo const&) = default;

    ::JigsawBlockInfo& operator=(::JigsawBlockInfo&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawBlockInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
