#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class CompoundTag;
// clang-format on

class JigsawStructureBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                       mPos;
    ::Block const&                   mBlock;
    ::std::unique_ptr<::CompoundTag> mTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JigsawStructureBlockInfo(::BlockPos const& pos, ::std::unique_ptr<::CompoundTag> tag, ::Block const& block);

    MCNAPI JigsawStructureBlockInfo(::JigsawStructureBlockInfo&& rhs);

    MCNAPI ::CompoundTag* getNonEmptyTag();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JigsawStructureBlockInfo(::BlockPos const& pos, ::std::unique_ptr<::CompoundTag> tag, ::Block const& block);

    JigsawStructureBlockInfo(::JigsawStructureBlockInfo&& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawStructureBlockInfo& operator=(JigsawStructureBlockInfo const&);
    JigsawStructureBlockInfo();
    JigsawStructureBlockInfo(JigsawStructureBlockInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos, ::std::unique_ptr<::CompoundTag> tag, ::Block const& block);

    MCNAPI void* $constructor(::JigsawStructureBlockInfo&& rhs);
#endif
    // NOLINTEND
};
