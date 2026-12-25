#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"

// auto generated forward declare list
// clang-format off
class DataItem;
class ItemActor;
// clang-format on

struct AddItemActorPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::DataItem>> mData;
    ::ActorUniqueID                              mId;
    ::ActorRuntimeID                             mRuntimeId;
    ::NetworkItemStackDescriptor                 mItem;
    ::Vec3                                       mPos;
    ::Vec3                                       mVelocity;
    bool                                         mIsFromFishing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit AddItemActorPacketPayload(::ItemActor& itemEntity);

#if !defined(LL_PLAT_A)
    MCAPI ~AddItemActorPacketPayload();
#endif

    MCNAPI ::AddItemActorPacketPayload& operator=(::AddItemActorPacketPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AddItemActorPacketPayload() = default;

    AddItemActorPacketPayload(::AddItemActorPacketPayload const&) = default;

    AddItemActorPacketPayload(::AddItemActorPacketPayload&&) = default;

    ::AddItemActorPacketPayload& operator=(::AddItemActorPacketPayload const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemActor& itemEntity);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};
