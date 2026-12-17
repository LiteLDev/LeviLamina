#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/clock/WorldClockRegistry.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class HashedString;
#endif
class LevelData;
class LevelEventCoordinator;
class LevelStorage;
class NetworkIdentifier;
class PacketSender;
#if defined(LL_PLAT_A)
class TimeMarker;
#endif
class WorldClock;
namespace cereal { struct ReflectionCtx; }
#if defined(LL_PLAT_A)
struct WorldClockRegistrationError;
#endif
// clang-format on

class WorldClockRegistryServer : public ::WorldClockRegistry {
public:
    // WorldClockRegistryServer inner types declare
    // clang-format off
    struct WorldClockRegistryData;
    // clang-format on

    // WorldClockRegistryServer inner types define
    struct WorldClockRegistryData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::WorldClock> mClocks;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~WorldClockRegistryData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::cereal::ReflectionCtx> mCerealContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldClockRegistryServer() /*override*/;

    virtual void tick(::PacketSender& packetSender, ::LevelData const& levelData) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI WorldClockRegistryServer(
        ::cereal::ReflectionCtx&                            cerealContext,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> eventCoordinator
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldClockRegistryServer(
        ::cereal::ReflectionCtx&                                  cerealContext,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator
    );
#endif

    MCNAPI bool loadData(::LevelStorage const& levelStorage);

#if defined(LL_PLAT_A)
    MCNAPI ::nonstd::expected<::Bedrock::NotNullNonOwnerPtr<::WorldClock>, ::WorldClockRegistrationError>
    registerCreatorClock(::HashedString const& name, ::std::vector<::TimeMarker> const& timeMarkers);
#endif

    MCNAPI void saveData(::LevelStorage& levelStorage) const;

    MCNAPI void sendInitializationToClient(
        ::NetworkIdentifier const& source,
        ::SubClientId              subClientId,
        ::PacketSender&            packetSender
    ) const;

    MCNAPI void syncClocksWithClients(::PacketSender& packetSender) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::WorldClock> const tryGetClock(::HashedString const& name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldClockRegistryServer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx&                            cerealContext,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> eventCoordinator
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::cereal::ReflectionCtx&                                  cerealContext,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const eventCoordinator
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::PacketSender& packetSender, ::LevelData const& levelData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
