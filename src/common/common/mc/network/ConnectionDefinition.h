#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ConnectionDefinition {
public:
    // ConnectionDefinition inner types define
    enum class PortBusyFallbackPolicy : int {
        UseRandom = 0,
        Fail      = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ushort                                         ipv4Port;
    ushort                                         ipv6Port;
    ::ConnectionDefinition::PortBusyFallbackPolicy fallback;
    int                                            maxNumPlayers;
    int                                            maxNumConnections;
    bool                                           isServerVisibleToLanDiscovery;
    bool                                           allowUnconnectedPongs;
    bool                                           disableTrickleIce;
    // NOLINTEND
};
