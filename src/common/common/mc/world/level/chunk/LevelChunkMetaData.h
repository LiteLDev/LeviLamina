#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"

// auto generated forward declare list
// clang-format off
class IDataInput;
// clang-format on

class LevelChunkMetaData {
public:
    // member variables
    // NOLINTBEGIN
    ::CompoundTag mMetaData;
    uint64        mCurrentHash;
    bool          mHashNeedsRecomputing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _recomputeHash() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkMetaData() = default;

    explicit LevelChunkMetaData(::IDataInput&);

    LevelChunkMetaData(::LevelChunkMetaData const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkMetaData& operator=(LevelChunkMetaData const&);
    // NOLINTEND
};
