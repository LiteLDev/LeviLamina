#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"

class ClientboundDebugRendererPacketPayload {
public:
    // ClientboundDebugRendererPacketPayload inner types declare
    // clang-format off
    struct DebugMarkerData;
    // clang-format on

    // ClientboundDebugRendererPacketPayload inner types define
    enum class PayloadType : uchar {
        Invalid            = 0,
        ClearDebugMarkers  = 1,
        AddDebugMarkerCube = 2,
    };

    struct DebugMarkerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string text;
        ::Vec3        position;
        ::mce::Color  color;
        uint64        durationMS;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ClientboundDebugRendererPacketPayload::PayloadType                      mType;
    ::std::optional<::ClientboundDebugRendererPacketPayload::DebugMarkerData> mDebugMarkerData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ClientboundDebugRendererPacketPayload(
        ::std::string               text,
        ::mce::Color const&         color,
        ::Vec3 const&               position,
        ::std::chrono::milliseconds duration
    );

    MCNAPI explicit ClientboundDebugRendererPacketPayload(::ClientboundDebugRendererPacketPayload::PayloadType type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundDebugRendererPacketPayload() = default;

#if !defined(LL_PLAT_A)
    ClientboundDebugRendererPacketPayload(
        ::std::string               text,
        ::mce::Color const&         color,
        ::Vec3 const&               position,
        ::std::chrono::milliseconds duration
    );

    explicit ClientboundDebugRendererPacketPayload(::ClientboundDebugRendererPacketPayload::PayloadType type);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string               text,
        ::mce::Color const&         color,
        ::Vec3 const&               position,
        ::std::chrono::milliseconds duration
    );

    MCNAPI void* $constructor(::ClientboundDebugRendererPacketPayload::PayloadType type);
#endif
    // NOLINTEND
};
