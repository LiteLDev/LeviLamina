#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class LevelChunk;
// clang-format on

struct SubChunkChange {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point mCreationTime;
    ::std::weak_ptr<::LevelChunk>           mLevelChunk;
    ::std::function<void(::BlockSource&)>   mChange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SubChunkChange(::std::shared_ptr<::LevelChunk> levelChunk, ::std::function<void(::BlockSource&)>&& change);

    MCNAPI ~SubChunkChange();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SubChunkChange(::std::shared_ptr<::LevelChunk> levelChunk, ::std::function<void(::BlockSource&)>&& change);
#endif

    ::SubChunkChange& operator=(::SubChunkChange const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SubChunkChange();
#endif

#if defined(LL_PLAT_A)
    SubChunkChange();
    SubChunkChange(SubChunkChange const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::shared_ptr<::LevelChunk> levelChunk, ::std::function<void(::BlockSource&)>&& change);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
