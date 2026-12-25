#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class CompoundTag;
// clang-format on

class LegacyStructureBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                       mPos;
    ::Block const&                   mBlock;
    ::Block const&                   mExtraBlock;
    ::std::unique_ptr<::CompoundTag> mTag;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LegacyStructureBlockInfo(::BlockPos const&, ::std::unique_ptr<::CompoundTag>, ::Block const&);

    LegacyStructureBlockInfo(::BlockPos const&, ::std::unique_ptr<::CompoundTag>, ::Block const&, ::Block const&);

    LegacyStructureBlockInfo(::LegacyStructureBlockInfo&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyStructureBlockInfo& operator=(LegacyStructureBlockInfo const&);
    LegacyStructureBlockInfo();
    LegacyStructureBlockInfo(LegacyStructureBlockInfo const&);
#endif

#if defined(LL_PLAT_A)
    LegacyStructureBlockInfo& operator=(LegacyStructureBlockInfo const&);
    LegacyStructureBlockInfo();
#endif
    // NOLINTEND
};
