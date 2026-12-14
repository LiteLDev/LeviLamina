#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/dimension/DimensionType.h"
#endif

// auto generated forward declare list
// clang-format off
class ChunkPos;
class LevelChunk;
#if !defined(LL_PLAT_A)
struct DimensionType;
#endif
// clang-format on

class ChunkKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), 8> pos;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 4> id;
#endif
#if defined(LL_PLAT_A)
    ::DimensionType const id;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkKey(::ChunkPos const& pos, ::DimensionType id);

    MCNAPI explicit ChunkKey(::LevelChunk const& lc);

    MCNAPI ::std::string_view asSpan() const;
#endif

    MCNAPI uint64 hashCode() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkKey(::ChunkPos const& pos, ::DimensionType id);

    explicit ChunkKey(::LevelChunk const& lc);

    explicit ChunkKey(::std::string const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkKey();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkPos const& pos, ::DimensionType id);

    MCNAPI void* $constructor(::LevelChunk const& lc);
#endif
    // NOLINTEND
};
