#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

class BlockAdjacencyItem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1da584;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockAdjacencyItem() = default;

    BlockAdjacencyItem(::Editor::BlockAdjacencyItem const&) = default;

    explicit BlockAdjacencyItem(uint const);

    ::Editor::BlockAdjacencyItem& operator=(::Editor::BlockAdjacencyItem const&) = default;
    // NOLINTEND
};

} // namespace Editor
