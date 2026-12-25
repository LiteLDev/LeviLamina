#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/network/TransportLayer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class LevelData;
class LevelStorage;
class Scheduler;
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace LocalServerLauncher {

class IGameInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IGameInterface() = default;

    virtual bool isResourcePacksFeatureEnabled() const = 0;

    virtual bool isAdHocMultiplayerAvailableAndEnabled() const = 0;

    virtual bool isEduMode() const = 0;

    virtual bool hasAllValidCrossPlatformSkin() const = 0;

    virtual void flagClientDisconnectAndNotify() = 0;

    virtual ::Core::PathBuffer<::std::string> const&
    getPremiumWorldTemplateFolder(::ContentIdentity const& templateId) const = 0;

    virtual ::std::function<::Bedrock::UniqueOwnerPointer<::LevelStorage>(::Scheduler&)> createLevelStorageCallback(
        ::std::string const&     levelId,
        ::LevelData const&       levelData,
        ::ContentIdentity const& premiumTemplateContentIdentity
    ) = 0;

    virtual void tryStopServerDiscovery() = 0;

    virtual void createNetworkSession(::TransportLayer layer) = 0;
    // NOLINTEND
};

} // namespace LocalServerLauncher
