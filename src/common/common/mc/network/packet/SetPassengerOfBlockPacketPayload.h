#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_components/PassengerOfBlockArguments.h"
#include "mc/legacy/ActorUniqueID.h"

struct SetPassengerOfBlockPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                              mPassenger;
    ::std::optional<::PassengerOfBlockArguments> mPassengerOfBlockData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetPassengerOfBlockPacketPayload() = default;

    SetPassengerOfBlockPacketPayload(::ActorUniqueID, ::std::optional<::PassengerOfBlockArguments> const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& PASSENGER_BLOCK_DATA_ID();

    MCNAPI static ::std::string_view const& PASSENGER_ID();
#endif
    // NOLINTEND
};
