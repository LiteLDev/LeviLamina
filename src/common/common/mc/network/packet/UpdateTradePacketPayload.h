#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/ContainerID.h"

struct UpdateTradePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID                        mContainerId;
    ::SharedTypes::Legacy::ContainerType mType;
    ::std::string                        mDisplayName;
    int                                  mSize;
    int                                  mTraderTier;
    ::ActorUniqueID                      mEntityUniqueID;
    ::ActorUniqueID                      mLastTradingPlayer;
    ::CompoundTag                        mData;
    bool                                 mUseNewTradeScreen;
    bool                                 mUsingEconomyTrade;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UpdateTradePacketPayload(::UpdateTradePacketPayload const& other);

    MCNAPI ~UpdateTradePacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateTradePacketPayload() = default;

#if !defined(LL_PLAT_A)
    UpdateTradePacketPayload(
        ::ContainerID,
        ::SharedTypes::Legacy::ContainerType,
        int,
        ::std::string const&,
        ::CompoundTag&&,
        ::ActorUniqueID const&,
        ::ActorUniqueID const&,
        int,
        bool,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    UpdateTradePacketPayload(
        ::ContainerID,
        ::SharedTypes::Legacy::ContainerType,
        int const,
        ::std::string const&,
        ::CompoundTag&&,
        ::ActorUniqueID const&,
        ::ActorUniqueID const&,
        int,
        bool,
        bool
    );
#endif

    UpdateTradePacketPayload(::UpdateTradePacketPayload&&) = default;

    ::UpdateTradePacketPayload& operator=(::UpdateTradePacketPayload const&) = default;

    ::UpdateTradePacketPayload& operator=(::UpdateTradePacketPayload&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UpdateTradePacketPayload const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
