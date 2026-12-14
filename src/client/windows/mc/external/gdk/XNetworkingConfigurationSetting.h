#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XNetworkingConfigurationSetting : uint {
    MaxTitleTcpQueuedReceiveBufferSize  = 0,
    MaxSystemTcpQueuedReceiveBufferSize = 1,
    MaxToolsTcpQueuedReceiveBufferSize  = 2,
};
