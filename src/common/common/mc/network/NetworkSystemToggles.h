#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/NetworkStatisticsConfig.h"
#include "mc/network/PermissionIPv6.h"
#include "mc/network/PermissionLAN.h"
#include "mc/network/RakNetServerLANVisibility.h"

struct NetworkSystemToggles {
public:
    // member variables
    // NOLINTBEGIN
    ::PermissionLAN                         permissionLAN;
    ::PermissionIPv6                        permissionIPv6;
    ::NetworkStatisticsConfig               statsConfig;
    bool                                    disableLanSignaling;
    ::RakNetServerLANVisibility             allowLanDiscovery;
    bool                                    enablePacketRateLimiting;
    ::std::optional<::std::chrono::seconds> netherNetTimeout;
    ushort                                  preferredPort;
    // NOLINTEND
};
