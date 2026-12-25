#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/SubChunkPacketPayload.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class SubChunkPos;
#endif
class SubChunkRequestManager;
#if defined(LL_PLAT_A)
struct DimensionType;
#endif
// clang-format on

class SubChunkRequestSubscriber {
public:
    // member variables
    // NOLINTBEGIN
    ::SubChunkRequestManager&                                             mManager;
    ::std::function<void(::SubChunkPacketPayload::SubChunkRequestResult)> mCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SubChunkRequestSubscriber(
        ::SubChunkRequestManager&                                             manager,
        ::std::function<void(::SubChunkPacketPayload::SubChunkRequestResult)> callback
    );

    MCNAPI ~SubChunkRequestSubscriber();

    MCNAPI bool managerHasQueuedRequests();

    MCNAPI void queueRequiredSubChunk(::DimensionType const& dimensionType, ::SubChunkPos const& subChunkPosition);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkRequestSubscriber() = default;

#if !defined(LL_PLAT_A)
    SubChunkRequestSubscriber(
        ::SubChunkRequestManager&                                             manager,
        ::std::function<void(::SubChunkPacketPayload::SubChunkRequestResult)> callback
    );

    ~SubChunkRequestSubscriber() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SubChunkRequestSubscriber& operator=(SubChunkRequestSubscriber const&);
#endif

#if defined(LL_PLAT_A)
    SubChunkRequestSubscriber& operator=(SubChunkRequestSubscriber const&);
    SubChunkRequestSubscriber(SubChunkRequestSubscriber const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SubChunkRequestManager&                                             manager,
        ::std::function<void(::SubChunkPacketPayload::SubChunkRequestResult)> callback
    );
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
