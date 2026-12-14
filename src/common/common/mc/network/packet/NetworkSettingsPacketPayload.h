#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/PacketCompressionAlgorithm.h"

// auto generated forward declare list
// clang-format off
struct NetworkSettingOptions;
// clang-format on

struct NetworkSettingsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ushort                       mCompressionThreshold;
    ::PacketCompressionAlgorithm mCompressionAlgorithm;
    bool                         mClientThrottleEnabled;
    uchar                        mClientThrottleThreshold;
    float                        mClientThrottleScalar;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit NetworkSettingsPacketPayload(::NetworkSettingOptions const& options);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit NetworkSettingsPacketPayload(::NetworkSettingOptions const& options);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkSettingsPacketPayload();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NetworkSettingOptions const& options);
#endif
    // NOLINTEND
};
