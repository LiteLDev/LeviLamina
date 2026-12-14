#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_C)
#include "mc/network/packet/SyncWorldClocksPacketPayload.h"
#endif
#include "mc/world/level/clock/WorldClockRegistry.h"

// auto generated forward declare list
// clang-format off
class LevelData;
class LevelEventCoordinator;
class PacketSender;
#if defined(LL_PLAT_A)
class SyncWorldClocksPacket;
#endif
// clang-format on

class WorldClockRegistryClient : public ::WorldClockRegistry {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~WorldClockRegistryClient() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~WorldClockRegistryClient() /*override*/;
#endif

    virtual void tick(::PacketSender&, ::LevelData const& levelData) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit WorldClockRegistryClient(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> eventCoordinator);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit WorldClockRegistryClient(
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _addTimeMarker(::SyncWorldClocksPacketPayload::AddTimeMarkerData const& data);

    MCNAPI void _initializeRegistry(::SyncWorldClocksPacketPayload::InitializeRegistryData const& data);

    MCNAPI void _removeTimeMarker(::SyncWorldClocksPacketPayload::RemoveTimeMarkerData const& data);

    MCNAPI void _syncWorldClocksState(::SyncWorldClocksPacketPayload::SyncStateData const& data);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void handleSyncWorldClocks(::SyncWorldClocksPacket const& packet);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit WorldClockRegistryClient(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldClockRegistryClient();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> eventCoordinator);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $tick(::PacketSender&, ::LevelData const& levelData);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
