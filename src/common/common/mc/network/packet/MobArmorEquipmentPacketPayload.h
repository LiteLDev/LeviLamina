#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct MobArmorEquipmentPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID             mRuntimeId;
    ::NetworkItemStackDescriptor mHead;
    ::NetworkItemStackDescriptor mTorso;
    ::NetworkItemStackDescriptor mLegs;
    ::NetworkItemStackDescriptor mFeet;
    ::NetworkItemStackDescriptor mBody;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) MobArmorEquipmentPacketPayload();

    MCNAPI explicit MobArmorEquipmentPacketPayload(::Actor const& e);

    MCNAPI MobArmorEquipmentPacketPayload(::MobArmorEquipmentPacketPayload const&);

    MCNAPI MobArmorEquipmentPacketPayload(::MobArmorEquipmentPacketPayload&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MobArmorEquipmentPacketPayload();

#if !defined(LL_PLAT_S)
    MCNAPI void fillIn(::Actor& e) const;
#endif

    MCNAPI ::MobArmorEquipmentPacketPayload& operator=(::MobArmorEquipmentPacketPayload const&);

    MCNAPI ::MobArmorEquipmentPacketPayload& operator=(::MobArmorEquipmentPacketPayload&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    MCNAPI void* $constructor(::Actor const& e);

    MCNAPI void* $constructor(::MobArmorEquipmentPacketPayload const&);

    MCNAPI void* $constructor(::MobArmorEquipmentPacketPayload&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
