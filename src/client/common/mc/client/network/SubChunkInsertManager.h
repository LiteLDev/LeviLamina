#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/world/level/SubChunkPos.h"

// auto generated forward declare list
// clang-format off
class Player;
class SubChunkPacketHandler;
// clang-format on

class SubChunkInsertManager {
public:
    // SubChunkInsertManager inner types declare
    // clang-format off
    struct SubChunkInsertTaskInfo;
    // clang-format on

    // SubChunkInsertManager inner types define
    struct SubChunkInsertTaskInfo {
    public:
        // member variables
        // NOLINTBEGIN
        int                                        mDistanceToPlayerSq;
        ::SubChunkPos                              mPosition;
        ::std::shared_ptr<::SubChunkPacketHandler> mHandler;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~SubChunkInsertTaskInfo();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SubChunkInsertTaskInfo(::SubChunkPos, ::std::shared_ptr<::SubChunkPacketHandler>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SubChunkInsertTaskInfo();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SubChunkInsertManager::SubChunkInsertTaskInfo> mQueuedSubChunkTasks;
    ::TaskGroup                                                    mTaskGroup;
    uint64                                                         mMaxInFlightTasksFloor;
    uint64                                                         mMaxInFlightTasks;
    bool                                                           mIsLeavingGame;
    ::std::function<::Player*()>                                   mGetPrimaryLocalPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SubChunkInsertManager(::std::function<::Player*()> getPrimaryLocalPlayer);

    MCNAPI ~SubChunkInsertManager();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void addSubChunkInsertTask(::std::shared_ptr<::SubChunkPacketHandler> handler);

#if defined(LL_PLAT_A)
    MCNAPI void stopAndFlushTasks();
#endif

    MCNAPI void tick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubChunkInsertManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::function<::Player*()> getPrimaryLocalPlayer);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
