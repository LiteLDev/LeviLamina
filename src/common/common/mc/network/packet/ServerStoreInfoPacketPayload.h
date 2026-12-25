#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/config/gathering/server_configuration/ClientStoreEntryPointConfiguration.h"

struct ServerStoreInfoPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ServerConfiguration::ClientStoreEntryPointConfiguration> mClientStoreEntryPointConfiguration;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerStoreInfoPacketPayload() = default;

    explicit ServerStoreInfoPacketPayload(::std::optional<::ServerConfiguration::ClientStoreEntryPointConfiguration>);
    // NOLINTEND
};
