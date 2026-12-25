#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/PacketViolationResponse.h"
#include "mc/network/packet/PacketViolationSeverity.h"
#include "mc/network/packet/PacketViolationType.h"

struct PacketViolationWarningPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::PacketViolationType     mViolationType;
    ::PacketViolationSeverity mViolationSeverity;
    ::MinecraftPacketIds      mViolatingPacketId;
    ::std::string             mViolationContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketViolationWarningPacketPayload(
        ::std::error_code const&  error_code,
        ::PacketViolationResponse violationResponse,
        ::MinecraftPacketIds      violatingPacketId,
        ::std::string const&      violationContext
    );

#if defined(LL_PLAT_A)
    MCNAPI PacketViolationWarningPacketPayload(
        ::PacketViolationSeverity violationSeverity,
        ::PacketViolationType     violationType,
        ::MinecraftPacketIds      violatingPacketId,
        ::std::string const&      violationContext
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~PacketViolationWarningPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketViolationWarningPacketPayload() = default;

#if !defined(LL_PLAT_A)
    PacketViolationWarningPacketPayload(
        ::PacketViolationSeverity violationSeverity,
        ::PacketViolationType     violationType,
        ::MinecraftPacketIds      violatingPacketId,
        ::std::string const&      violationContext
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::error_code const&  error_code,
        ::PacketViolationResponse violationResponse,
        ::MinecraftPacketIds      violatingPacketId,
        ::std::string const&      violationContext
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::PacketViolationSeverity violationSeverity,
        ::PacketViolationType     violationType,
        ::MinecraftPacketIds      violatingPacketId,
        ::std::string const&      violationContext
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
