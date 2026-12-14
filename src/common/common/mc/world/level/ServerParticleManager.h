#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class Vec3;
struct DimensionType;
// clang-format on

class ServerParticleManager {
public:
    // member variables
    // NOLINTBEGIN
    bool const                                 mIsClientSide;
    ::Bedrock::NonOwnerPointer<::PacketSender> mPacketSender;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ServerParticleManager(bool isClientSide);

    MCNAPI void setPacketSender(::PacketSender& packetSender);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void
    spawnParticleEffect(::std::string const& effectName, ::Vec3 const& spawnLocation, ::DimensionType dimensionType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void spawnParticleEffect(
        ::std::string const&  effectName,
        ::Vec3 const&         spawnLocation,
        ::DimensionType const dimensionType
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ServerParticleManager(bool isClientSide);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerParticleManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool isClientSide);
#endif
    // NOLINTEND
};
