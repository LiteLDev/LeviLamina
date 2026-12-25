#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/dimension/ChunkBuildOrderPolicyBase.h"

class ChunkBuildOrderPolicy : public ::ChunkBuildOrderPolicyBase {
public:
    // ChunkBuildOrderPolicy inner types declare
    // clang-format off
    struct Influence;
    // clang-format on

    // ChunkBuildOrderPolicy inner types define
    enum class HintType : int {
        Player            = 0,
        TickingAreaBox    = 1,
        TickingAreaCircle = 2,
    };

    struct Influence {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkPos                        position;
        ::Vec3                            parameter;
        ::ChunkBuildOrderPolicy::HintType type;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint, ::ChunkBuildOrderPolicy::Influence> mPositionMap;
    ::SpinLockImpl                                                 mChunkPosAsyncSpinLock;
    ::std::vector<::ChunkBuildOrderPolicy::Influence>              mChunkPosAndDirectionAsync;
    uint                                                           mLastHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChunkBuildOrderPolicy() /*override*/;

    virtual int getChunkRebuildPriority(::ChunkPos const& cp) const /*override*/;

    virtual uint registerForUpdates() /*override*/;

    virtual void unregisterForUpdates(uint handle) /*override*/;

    virtual void setPlayerInfluence(
        uint              handle,
        ::ChunkPos const& playerPosition,
        ::Vec3 const&     playerMovementDirection
    ) /*override*/;

    virtual void setTickingAreaInfluence(
        uint              handle,
        ::ChunkPos const& tickingAreaPosition,
        int               sizeX,
        int               sizeZ,
        bool              isCircle,
        bool              preload
    ) /*override*/;

    virtual void updateInfluences() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkBuildOrderPolicy() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getChunkRebuildPriority(::ChunkPos const& cp) const;

    MCNAPI uint $registerForUpdates();

    MCNAPI void $unregisterForUpdates(uint handle);

    MCNAPI void
    $setPlayerInfluence(uint handle, ::ChunkPos const& playerPosition, ::Vec3 const& playerMovementDirection);

    MCNAPI void $setTickingAreaInfluence(
        uint              handle,
        ::ChunkPos const& tickingAreaPosition,
        int               sizeX,
        int               sizeZ,
        bool              isCircle,
        bool              preload
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $updateInfluences();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
