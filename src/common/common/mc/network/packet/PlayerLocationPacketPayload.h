#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"

struct PlayerLocationPacketPayload {
public:
    // PlayerLocationPacketPayload inner types declare
    // clang-format off
    struct CoordinatesLocation;
    struct HiddenLocation;
    // clang-format on

    // PlayerLocationPacketPayload inner types define
    enum class Type : int {
        PLAYER_LOCATION_COORDINATES = 0,
        PLAYER_LOCATION_HIDE        = 1,
    };

    struct CoordinatesLocation {
    public:
        // member variables
        // NOLINTBEGIN
        ::PlayerLocationPacketPayload::Type mType;
        ::Vec3                              mPos;
        // NOLINTEND
    };

    struct HiddenLocation {
    public:
        // member variables
        // NOLINTBEGIN
        ::PlayerLocationPacketPayload::Type mType;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mId;
    ::std::variant<::PlayerLocationPacketPayload::CoordinatesLocation, ::PlayerLocationPacketPayload::HiddenLocation>
        mLocation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    PlayerLocationPacketPayload(::PlayerLocationPacketPayload::Type type, ::ActorUniqueID const& id, ::Vec3 const& pos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerLocationPacketPayload() = default;

#if !defined(LL_PLAT_A)
    PlayerLocationPacketPayload(::PlayerLocationPacketPayload::Type type, ::ActorUniqueID const& id, ::Vec3 const& pos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerLocationPacketPayload::Type type, ::ActorUniqueID const& id, ::Vec3 const& pos);
#endif
    // NOLINTEND
};
