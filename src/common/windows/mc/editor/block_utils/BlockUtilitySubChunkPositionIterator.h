#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::BlockUtils::Task { struct BlockUtilityPositionEntry; }
namespace Editor::BlockUtils::Task { struct BlockUtilitySubChunkBatch; }
// clang-format on

namespace Editor::BlockUtils::Task {

class BlockUtilitySubChunkPositionIterator {
public:
    // BlockUtilitySubChunkPositionIterator inner types define
    using difference_type = int64;

    using iterator_category = ::std::input_iterator_tag;

    using pointer = void;

    using reference = ::Editor::BlockUtils::Task::BlockUtilityPositionEntry;

    using value_type = ::Editor::BlockUtils::Task::BlockUtilityPositionEntry;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk778b80;
    ::ll::UntypedStorage<8, 8> mUnk830413;
    ::ll::UntypedStorage<8, 8> mUnka8dc77;
    ::ll::UntypedStorage<4, 4> mUnkef83c6;
    ::ll::UntypedStorage<4, 4> mUnk8a5178;
    ::ll::UntypedStorage<4, 4> mUnkbf29f4;
    ::ll::UntypedStorage<1, 1> mUnkc113a9;
    ::ll::UntypedStorage<1, 1> mUnke359b6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    BlockUtilitySubChunkPositionIterator(::Editor::BlockUtils::Task::BlockUtilitySubChunkBatch const* batch, bool end);

    MCNAPI void _startRange(uint64 rangeIndex);

    MCNAPI ::Editor::BlockUtils::Task::BlockUtilitySubChunkPositionIterator& operator++();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockUtilitySubChunkPositionIterator() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilitySubChunkPositionIterator& operator=(BlockUtilitySubChunkPositionIterator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::BlockUtils::Task::BlockUtilitySubChunkBatch const* batch, bool end);
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
