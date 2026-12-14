#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class CompoundTag;
// clang-format on

namespace Editor::Transactions {

struct BlockChangedOperationData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkc6f6e3;
    ::ll::UntypedStorage<4, 4>  mUnk9f66b7;
    ::ll::UntypedStorage<8, 8>  mUnk30754a;
    ::ll::UntypedStorage<4, 4>  mUnk1ba89a;
    ::ll::UntypedStorage<4, 4>  mUnka02473;
    ::ll::UntypedStorage<8, 8>  mUnk898f05;
    ::ll::UntypedStorage<4, 12> mUnk62e442;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockChangedOperationData(
        uint,
        uint,
        ::std::unique_ptr<::CompoundTag>,
        uint,
        uint,
        ::std::unique_ptr<::CompoundTag>,
        ::BlockPos const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockChangedOperationData& operator=(BlockChangedOperationData const&);
    BlockChangedOperationData();
    // NOLINTEND
};

} // namespace Editor::Transactions
