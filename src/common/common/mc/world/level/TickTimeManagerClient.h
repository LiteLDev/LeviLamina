#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/TickTimeManager.h"

// auto generated forward declare list
// clang-format off
class LevelData;
class LevelEventCoordinator;
class PacketSender;
class WorldClockRegistry;
#if defined(LL_PLAT_A)
class WorldClockRegistryClient;
#endif
// clang-format on

class TickTimeManagerClient : public ::TickTimeManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke3f8a7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~TickTimeManagerClient() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~TickTimeManagerClient() /*override*/;
#endif

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const> const getWorldClockRegistry() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry> const getWorldClockRegistry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI TickTimeManagerClient(
        ::Bedrock::NotNullNonOwnerPtr<::LevelData> const&          levelData,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&       packetSender,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const& eventCoordinator
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryClient> const getWorldClockRegistryClient();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TickTimeManagerClient(
        ::Bedrock::NotNullNonOwnerPtr<::LevelData> const&          levelData,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&       packetSender,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const& eventCoordinator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickTimeManagerClient& operator=(TickTimeManagerClient const&);
    TickTimeManagerClient();
    TickTimeManagerClient(TickTimeManagerClient const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::LevelData> const&          levelData,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&       packetSender,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const& eventCoordinator
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const> const $getWorldClockRegistry() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry> const $getWorldClockRegistry();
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
