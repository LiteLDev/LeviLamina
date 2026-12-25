#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class LevelChunk;
// clang-format on

template <typename T0>
class LevelChunkGridAreaElement {};

template <>
class LevelChunkGridAreaElement<::std::weak_ptr<::LevelChunk>> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> mChunkElemMap;
    ::SpinLockImpl                                                  mSpinLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::weak_ptr<::LevelChunk> at(::ChunkPos const& cp);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkGridAreaElement() = default;

    ~LevelChunkGridAreaElement() = default;
    // NOLINTEND
};
