#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class PropertyGroupManager;
// clang-format on

struct SyncActorPropertyPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::CompoundTag mPropertyData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SyncActorPropertyPacketPayload() = default;

    SyncActorPropertyPacketPayload(::HashedString const&, ::PropertyGroupManager const&);

    SyncActorPropertyPacketPayload(::SyncActorPropertyPacketPayload const&) = default;

    SyncActorPropertyPacketPayload(::SyncActorPropertyPacketPayload&&) = default;

    ::SyncActorPropertyPacketPayload& operator=(::SyncActorPropertyPacketPayload const&) = default;

    ::SyncActorPropertyPacketPayload& operator=(::SyncActorPropertyPacketPayload&&) = default;
    // NOLINTEND
};
