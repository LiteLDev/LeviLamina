#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerInputTick.h"
#include "mc/world/actor/state/PropertySyncData.h"

// auto generated forward declare list
// clang-format off
class DataItem;
class PropertyComponent;
class SynchedActorDataEntityWrapper;
// clang-format on

struct SetActorDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                             mId;
    ::std::vector<::std::unique_ptr<::DataItem>> mPackedItems;
    ::PropertySyncData                           mSynchedProperties;
    ::PlayerInputTick                            mTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SetActorDataPacketPayload(::ActorRuntimeID id, ::SynchedActorDataEntityWrapper& entityData, ::PropertyComponent* propertyComponent, uint64 tick, bool packAll);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~SetActorDataPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI uint64 const getCurrentTick() const;

    MCNAPI ::PropertySyncData const& getSynchedProperties() const;

    MCNAPI ::std::vector<::std::unique_ptr<::DataItem>> const& getUnpackedData() const;
#endif

    MCNAPI ::SetActorDataPacketPayload& operator=(::SetActorDataPacketPayload&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetActorDataPacketPayload() = default;

    SetActorDataPacketPayload(::SetActorDataPacketPayload const&) = default;

    SetActorDataPacketPayload(::SetActorDataPacketPayload&&) = default;

    ::SetActorDataPacketPayload& operator=(::SetActorDataPacketPayload const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ActorRuntimeID                 id,
        ::SynchedActorDataEntityWrapper& entityData,
        ::PropertyComponent*             propertyComponent,
        uint64                           tick,
        bool                             packAll
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
