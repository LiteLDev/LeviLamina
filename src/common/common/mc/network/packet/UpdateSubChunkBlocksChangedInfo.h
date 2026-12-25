#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
struct ActorBlockSyncMessage;
struct UpdateSubChunkNetworkBlockInfo;
// clang-format on

struct UpdateSubChunkBlocksChangedInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::UpdateSubChunkNetworkBlockInfo> mStandards;
    ::std::vector<::UpdateSubChunkNetworkBlockInfo> mExtras;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UpdateSubChunkBlocksChangedInfo();
#endif

#if !defined(LL_PLAT_A)
    MCAPI UpdateSubChunkBlocksChangedInfo(
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& blocksChanged,
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& extraBlocksChanged
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) UpdateSubChunkBlocksChangedInfo(::UpdateSubChunkBlocksChangedInfo const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~UpdateSubChunkBlocksChangedInfo();

    MCNAPI void
    add(::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg);

#if !defined(LL_PLAT_A)
    MCNAPI ::UpdateSubChunkBlocksChangedInfo& operator=(::UpdateSubChunkBlocksChangedInfo const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UpdateSubChunkBlocksChangedInfo() = default;
#endif

#if defined(LL_PLAT_A)
    UpdateSubChunkBlocksChangedInfo(
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& blocksChanged,
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& extraBlocksChanged
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    UpdateSubChunkBlocksChangedInfo& operator=(UpdateSubChunkBlocksChangedInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& blocksChanged,
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& extraBlocksChanged
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::UpdateSubChunkBlocksChangedInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
