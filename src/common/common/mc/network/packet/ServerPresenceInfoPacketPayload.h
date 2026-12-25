#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/config/gathering/server_configuration/PresenceConfiguration.h"

struct ServerPresenceInfoPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ServerConfiguration::PresenceConfiguration> mPresenceConfiguration;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerPresenceInfoPacketPayload() = default;

    explicit ServerPresenceInfoPacketPayload(::std::optional<::ServerConfiguration::PresenceConfiguration>);
    // NOLINTEND
};
