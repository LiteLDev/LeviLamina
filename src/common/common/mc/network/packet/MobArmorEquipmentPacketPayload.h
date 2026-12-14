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

    MCNAPI MobArmorEquipmentPacketPayload(::MobArmorEquipmentPacketPayload&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MobArmorEquipmentPacketPayload();

#if !defined(LL_PLAT_S)
    MCNAPI void fillIn(::Actor& e) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI MobArmorEquipmentPacketPayload(::MobArmorEquipmentPacketPayload const&);

    MCNAPI ::MobArmorEquipmentPacketPayload& operator=(::MobArmorEquipmentPacketPayload const&);

    MCNAPI ::MobArmorEquipmentPacketPayload& operator=(::MobArmorEquipmentPacketPayload&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobArmorEquipmentPacketPayload& operator=(MobArmorEquipmentPacketPayload const&);
    MobArmorEquipmentPacketPayload(MobArmorEquipmentPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    MCNAPI void* $constructor(::Actor const& e);

    MCNAPI void* $constructor(::MobArmorEquipmentPacketPayload&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MobArmorEquipmentPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
