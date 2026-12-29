#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/config/gathering/server_configuration/GatheringsConfigurationJoinInfo.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
// clang-format on

struct TransferPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                           mDestination;
    ushort                                                                  mDestinationPort;
    bool                                                                    mReloadWorld;
    ::std::optional<::ServerConfiguration::GatheringsConfigurationJoinInfo> mGatheringsConfiguration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TransferPacketPayload(::TransferPacketPayload const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~TransferPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TransferPacketPayload() = default;

    explicit TransferPacketPayload(bool);

    TransferPacketPayload(::std::string const&, int);

    explicit TransferPacketPayload(::NetherNet::NetworkID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransferPacketPayload& operator=(TransferPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::TransferPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
