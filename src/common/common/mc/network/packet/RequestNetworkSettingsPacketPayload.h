#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RequestNetworkSettingsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int mClientNetworkVersion;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequestNetworkSettingsPacketPayload() = default;

    explicit RequestNetworkSettingsPacketPayload(int);
    // NOLINTEND
};
