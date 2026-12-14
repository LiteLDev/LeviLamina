#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/ChunkKey.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

struct ActorUnloadedChunkTransferEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkKey                       mFromChunkKey;
    ::std::string                    mActorStorageKey;
    ::std::unique_ptr<::CompoundTag> mActorTag;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorUnloadedChunkTransferEntry(
        ::ChunkKey&                      fromChunkKey,
        ::std::string&                   actorStorageKey,
        ::std::unique_ptr<::CompoundTag> actorTag
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ActorUnloadedChunkTransferEntry(
        ::ChunkKey&                      fromChunkKey,
        ::std::string&                   actorStorageKey,
        ::std::unique_ptr<::CompoundTag> actorTag
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorUnloadedChunkTransferEntry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::ChunkKey& fromChunkKey, ::std::string& actorStorageKey, ::std::unique_ptr<::CompoundTag> actorTag);
#endif
    // NOLINTEND
};
