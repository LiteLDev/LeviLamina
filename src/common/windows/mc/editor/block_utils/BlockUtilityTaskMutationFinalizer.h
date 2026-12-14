#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
namespace Editor::BlockUtils::Task { struct BlockUtilityPositionEntry; }
// clang-format on

namespace Editor::BlockUtils::Task {

class BlockUtilityTaskMutationFinalizer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk9a20c3;
    ::ll::UntypedStorage<8, 8>   mUnke8919b;
    ::ll::UntypedStorage<8, 152> mUnk29cd34;
    ::ll::UntypedStorage<8, 8>   mUnk2018da;
    ::ll::UntypedStorage<1, 1>   mUnkc3d7ea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockUtilityTaskMutationFinalizer(::BlockSource& region, ::Block const* constantPlacedBlock);

    MCNAPI ~BlockUtilityTaskMutationFinalizer();

    MCNAPI void _finalizePosition(::Editor::BlockUtils::Task::BlockUtilityPositionEntry const& entry);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityTaskMutationFinalizer& operator=(BlockUtilityTaskMutationFinalizer const&);
    BlockUtilityTaskMutationFinalizer();
    BlockUtilityTaskMutationFinalizer(BlockUtilityTaskMutationFinalizer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockSource& region, ::Block const* constantPlacedBlock);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
