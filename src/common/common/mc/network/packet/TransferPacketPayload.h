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
#if defined(LL_PLAT_A)
    MCNAPI ~TransferPacketPayload();
#endif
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
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
