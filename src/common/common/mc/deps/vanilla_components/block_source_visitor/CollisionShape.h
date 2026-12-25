#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace BlockSourceVisitor {

struct CollisionShape {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mMaybeBlock;
    ::AABB         mAABB;
    ::BlockPos     mBlockPos;
    bool           mIsUnloadedChunk;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CollisionShape() = default;

    CollisionShape(::Block const*, ::AABB const&, ::BlockPos const&, bool);
    // NOLINTEND
};

} // namespace BlockSourceVisitor
