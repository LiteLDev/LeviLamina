#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/SubClientConnectionRequest.h"

// auto generated forward declare list
// clang-format off
class SubClientConnectionRequest;
// clang-format on

struct SubClientLoginPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::SubClientConnectionRequest> mConnectionRequest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SubClientLoginPacketPayload(::SubClientConnectionRequest const& connectionRequest);

    MCNAPI ~SubClientLoginPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubClientLoginPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit SubClientLoginPacketPayload(::SubClientConnectionRequest const& connectionRequest);
#endif

    SubClientLoginPacketPayload(::SubClientLoginPacketPayload const&) = default;

    SubClientLoginPacketPayload(::SubClientLoginPacketPayload&&) = default;

#if !defined(LL_PLAT_A)
    ~SubClientLoginPacketPayload() = default;
#endif

    ::SubClientLoginPacketPayload& operator=(::SubClientLoginPacketPayload const&) = default;

    ::SubClientLoginPacketPayload& operator=(::SubClientLoginPacketPayload&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SubClientConnectionRequest const& connectionRequest);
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
