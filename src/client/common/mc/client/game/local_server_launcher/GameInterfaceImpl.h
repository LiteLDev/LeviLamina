#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/local_server_launcher/IGameInterface.h"
#include "mc/client/game/local_server_launcher/InterfaceDependencies.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/network/TransportLayer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class LevelData;
class LevelStorage;
class Scheduler;
// clang-format on

namespace LocalServerLauncher::Impl {

class GameInterfaceImpl : public ::LocalServerLauncher::IGameInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 136, ::LocalServerLauncher::Impl::InterfaceDependencies> mDependencies;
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
