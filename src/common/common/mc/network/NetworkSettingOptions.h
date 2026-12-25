#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/DevConnectionQuality.h"
#include "mc/network/PacketCompressionAlgorithm.h"

struct NetworkSettingOptions {
public:
    // member variables
    // NOLINTBEGIN
    ushort                       mCompressionThreshold;
    ::PacketCompressionAlgorithm mCompressionAlgorithm;
    bool                         mClientThrottleEnabled;
    uchar                        mClientThrottleThreshold;
    float                        mClientThrottleScalar;
    bool                         mRaknetJoinFloodProtectionEnabled;
    bool                         mEncryptionDisabled;
    ::DevConnectionQuality       mDevConnectionQuality;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkSettingOptions() = default;

    NetworkSettingOptions(ushort, ::PacketCompressionAlgorithm, uchar, float, bool, bool);
    // NOLINTEND
};
