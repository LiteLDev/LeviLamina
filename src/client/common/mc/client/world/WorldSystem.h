#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/InGameType.h"
#include "mc/client/world/WorldSystemModules.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
class TrialManager;
#if defined(LL_PLAT_A)
namespace World { class ExternalServerWorldList; }
namespace World { class FeaturedWorldTemplateManager; }
namespace World { class FriendServerWorldList; }
namespace World { class IWorldCloudSyncer; }
namespace World { class IWorldStorageHandler; }
namespace World { class InfiniteWorldConverter; }
namespace World { class LanServerWorldList; }
namespace World { class LocalWorldList; }
namespace World { class LocalWorldStarter; }
namespace World { class MarketplacePassWorldTemplateManager; }
namespace World { class NetworkWorldJoiner; }
namespace World { class OwnedWorldTemplateManager; }
namespace World { class RecentlyPlayedSessionTracker; }
namespace World { class ThirdPartyWorldList; }
namespace World { class WorldEditor; }
namespace World { class WorldPlayerListTracker; }
namespace World { class WorldResourcePackHandler; }
namespace World { class WorldTransferer; }
namespace World { struct WorldSystemModuleGameDependencies; }
#endif
// clang-format on

namespace World {

class WorldSystem {
public:
    // member variables
    // NOLINTBEGIN
    ::World::WorldSystemModules mModules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit WorldSystem(::World::WorldSystemModules&& modules);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~WorldSystem();

    MCNAPI ::World::ExternalServerWorldList& getExternalServerWorldList();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::World::FeaturedWorldTemplateManager> getFeaturedWorldTemplateManager();

    MCNAPI ::World::FriendServerWorldList& getFriendServerWorldList();

    MCNAPI ::World::InfiniteWorldConverter& getInfiniteWorldConverter();

    MCNAPI ::World::LanServerWorldList& getLanServerWorldList();

    MCNAPI ::std::shared_ptr<::World::LocalWorldList> getLocalWorldList();

    MCNAPI ::World::LocalWorldStarter& getLocalWorldStarter();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::World::MarketplacePassWorldTemplateManager>
    getMarketplacePassWorldTemplateManager();

    MCNAPI ::World::NetworkWorldJoiner& getNetworkWorldJoiner();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::World::OwnedWorldTemplateManager> getOwnedWorldTemplateManager();

    MCNAPI ::std::shared_ptr<::World::RecentlyPlayedSessionTracker> getRecentlyPlayedSessionTracker();

    MCNAPI ::World::ThirdPartyWorldList& getThirdPartyWorldList();

    MCNAPI ::World::IWorldCloudSyncer& getWorldCloudSyncer();

    MCNAPI ::World::WorldEditor& getWorldEditor();

    MCNAPI ::World::WorldPlayerListTracker& getWorldPlayerListTracker();

    MCNAPI ::World::WorldResourcePackHandler& getWorldResourcePackHandler();

    MCNAPI ::World::IWorldStorageHandler& getWorldStorageHandler();

    MCNAPI ::World::WorldTransferer& getWorldTransferer();
#endif

    MCNAPI void update(
        double              timestampMs,
        ::TrialManager*     trialManager,
        ::World::InGameType inGameType,
        bool                tickFriendsSystemIngame
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit WorldSystem(::World::WorldSystemModules&& modules);
#endif

#if defined(LL_PLAT_C)
    ~WorldSystem() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSystem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::World::WorldSystem> create(::World::WorldSystemModuleGameDependencies&& game);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::World::WorldSystemModules&& modules);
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

} // namespace World
