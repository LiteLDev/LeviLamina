#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DebuggerStat;
class ServerLevel;
// clang-format on

class ServerLevelStatCollectors {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                         mUnk1e56a9;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(432, 368)> mUnk8166c3;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(432, 368)> mUnk15e28d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    _collectEntityCountStats(::Bedrock::NotNullNonOwnerPtr<::ServerLevel> serverLevel, ::DebuggerStat& entityCount);

    MCNAPI void _collectLoadedChunkStats(
        ::Bedrock::NotNullNonOwnerPtr<::ServerLevel> serverLevel,
        ::DebuggerStat&                              loadedChunks,
        uint64                                       currentTick,
        uint64,
        uint64
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerLevelStatCollectors(::Bedrock::NotNullNonOwnerPtr<::ServerLevel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerLevelStatCollectors& operator=(ServerLevelStatCollectors const&);
    ServerLevelStatCollectors();
    // NOLINTEND
};
