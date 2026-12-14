#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ActorBlockSyncMessage.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
class ILevel;
#endif
// clang-format on

struct UpdateBlockSyncedPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos              mPos;
    uint                    mLayer;
    uchar                   mUpdateFlags;
    uint                    mRuntimeId;
    ::ActorBlockSyncMessage mEntityBlockSyncMessage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UpdateBlockSyncedPacketPayload(
        ::BlockPos const&              pos,
        uint                           layer,
        uint const                     runtimeId,
        uchar                          updateFlags,
        ::ActorBlockSyncMessage const& syncMsg
    );

    MCNAPI ::Block const& getBlock(::ILevel const& level) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateBlockSyncedPacketPayload() = default;

#if !defined(LL_PLAT_A)
    UpdateBlockSyncedPacketPayload(
        ::BlockPos const&              pos,
        uint                           layer,
        uint const                     runtimeId,
        uchar                          updateFlags,
        ::ActorBlockSyncMessage const& syncMsg
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::BlockPos const&              pos,
        uint                           layer,
        uint const                     runtimeId,
        uchar                          updateFlags,
        ::ActorBlockSyncMessage const& syncMsg
    );
#endif
    // NOLINTEND
};
