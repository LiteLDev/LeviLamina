#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_C)
namespace Editor { class BlockAdjacencyItem; }
#endif
// clang-format on

namespace Editor {

class BlockAdjacencyMap {
public:
    // BlockAdjacencyMap inner types declare
    // clang-format off
    struct Chunk;
    // clang-format on

    // BlockAdjacencyMap inner types define
    struct Chunk {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 512> mUnkeaa90c;
        ::ll::UntypedStorage<4, 4>   mUnkd075a8;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Chunk& operator=(Chunk const&);
        Chunk();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkee51cb;
    ::ll::UntypedStorage<8, 64> mUnk425e6d;
    ::ll::UntypedStorage<4, 12> mUnk5715eb;
    ::ll::UntypedStorage<8, 8>  mUnkf2e02c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockAdjacencyMap();

    MCNAPI void clear();

#if defined(LL_PLAT_C)
    MCNAPI ::Editor::BlockAdjacencyItem getAdjacency(::BlockPos const& pos) const;
#endif

    MCNAPI void markRegionDirty(::BlockPos const& lo, ::BlockPos const& hi, uint64 version);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockAdjacencyMap() = default;

    BlockAdjacencyMap(::Editor::BlockAdjacencyMap const&) = default;

    BlockAdjacencyMap(::Editor::BlockAdjacencyMap&&) = default;

    ::Editor::BlockAdjacencyMap& operator=(::Editor::BlockAdjacencyMap const&) = default;

    ::Editor::BlockAdjacencyMap& operator=(::Editor::BlockAdjacencyMap&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
