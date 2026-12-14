#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/local_server_launcher/IGameInterface.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/network/TransportLayer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class LevelData;
class LevelStorage;
class Scheduler;
namespace Core { template <typename T0> class PathBuffer; }
namespace LocalServerLauncher::Impl { struct InterfaceDependencies; }
// clang-format on

namespace LocalServerLauncher::Impl {

class GameInterfaceImpl : public ::LocalServerLauncher::IGameInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(128, 136)> mDependencies;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isResourcePacksFeatureEnabled() const /*override*/;

    virtual bool isAdHocMultiplayerAvailableAndEnabled() const /*override*/;

    virtual bool isEduMode() const /*override*/;

    virtual bool hasAllValidCrossPlatformSkin() const /*override*/;

    virtual void flagClientDisconnectAndNotify() /*override*/;

    virtual ::Core::PathBuffer<::std::string> const&
    getPremiumWorldTemplateFolder(::ContentIdentity const& templateId) const /*override*/;

    virtual ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)> createLevelStorageCallback(
        ::std::string const&     levelId,
        ::LevelData const&       levelData,
        ::ContentIdentity const& premiumTemplateContentIdentity
    ) /*override*/;

    virtual void tryStopServerDiscovery() /*override*/;

    virtual void createNetworkSession(::TransportLayer layer) /*override*/;

    virtual ~GameInterfaceImpl() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GameInterfaceImpl(::LocalServerLauncher::Impl::InterfaceDependencies&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameInterfaceImpl();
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
    MCNAPI bool $isResourcePacksFeatureEnabled() const;

    MCNAPI bool $isAdHocMultiplayerAvailableAndEnabled() const;

    MCNAPI bool $isEduMode() const;

    MCNAPI bool $hasAllValidCrossPlatformSkin() const;

    MCNAPI void $flagClientDisconnectAndNotify();

    MCNAPI ::Core::PathBuffer<::std::string> const&
    $getPremiumWorldTemplateFolder(::ContentIdentity const& templateId) const;

    MCNAPI ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)> $createLevelStorageCallback(
        ::std::string const&     levelId,
        ::LevelData const&       levelData,
        ::ContentIdentity const& premiumTemplateContentIdentity
    );

    MCNAPI void $tryStopServerDiscovery();

    MCNAPI void $createNetworkSession(::TransportLayer layer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace LocalServerLauncher::Impl
