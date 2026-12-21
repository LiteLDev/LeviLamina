#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/ContainerID.h"

struct UpdateEquipPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID                        mContainerId;
    ::SharedTypes::Legacy::ContainerType mType;
    int                                  mSize;
    ::ActorUniqueID                      mEntityUniqueID;
    ::CompoundTag                        mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateEquipPacketPayload() = default;

#if !defined(LL_PLAT_A)
    UpdateEquipPacketPayload(
        ::ContainerID,
        ::SharedTypes::Legacy::ContainerType,
        int,
        ::CompoundTag&&,
        ::ActorUniqueID const&
    );
#endif

#if defined(LL_PLAT_A)
    UpdateEquipPacketPayload(
        ::ContainerID,
        ::SharedTypes::Legacy::ContainerType,
        int const,
        ::CompoundTag&&,
        ::ActorUniqueID const&
    );
#endif

    UpdateEquipPacketPayload(::UpdateEquipPacketPayload const&) = default;

    UpdateEquipPacketPayload(::UpdateEquipPacketPayload&&) = default;

    ::UpdateEquipPacketPayload& operator=(::UpdateEquipPacketPayload const&) = default;

    ::UpdateEquipPacketPayload& operator=(::UpdateEquipPacketPayload&&) = default;
    // NOLINTEND
};
