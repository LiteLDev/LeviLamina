#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Block;
// clang-format on

struct CollisionShapes {
public:
    // CollisionShapes inner types declare
    // clang-format off
    struct BlockAndBlockPos;
    // clang-format on

    // CollisionShapes inner types define
    struct BlockAndBlockPos {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const* mBlock;
        ::BlockPos     mBlockPos;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockAndBlockPos() = default;

        BlockAndBlockPos(::Block const&, ::BlockPos const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::AABB>                              mShapes;
    ::std::vector<::CollisionShapes::BlockAndBlockPos> mBlocks;
    bool                                               mNearUnloadedChunk;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CollisionShapes(::CollisionShapes const&);

#if defined(LL_PLAT_A)
    MCNAPI void addCollisionShape(::AABB const& aabb);

    MCNAPI void addCollisionShape(::AABB const& aabb, ::Block const& block, ::BlockPos const& blockPos);
#endif

    MCNAPI ::std::pair<::BlockPos, ::Block const*> getBlockPosCurrentlyStandingOn(::AABB box) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::CollisionShapes& operator=(::CollisionShapes&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void reserve(uint64 size);

    MCNAPI uint64 size() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CollisionShapes& operator=(CollisionShapes const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CollisionShapes const&);
    // NOLINTEND
};
