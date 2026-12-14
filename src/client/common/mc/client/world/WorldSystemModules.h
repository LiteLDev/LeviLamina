#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace World { class ExternalServerWorldList; }
namespace World { class FeaturedWorldTemplateManager; }
namespace World { class FriendServerWorldList; }
namespace World { class IWorldCloudSyncer; }
namespace World { class InfiniteWorldConverter; }
namespace World { class LanServerWorldList; }
namespace World { class LocalWorldList; }
namespace World { class LocalWorldStarter; }
namespace World { class MarketplacePassWorldTemplateManager; }
namespace World { class NetworkWorldJoiner; }
namespace World { class OwnedWorldTemplateManager; }
namespace World { class RecentlyPlayedSessionTracker; }
namespace World { class ThirdPartyWorldList; }
namespace World { class WorldActivitySessionTracker; }
namespace World { class WorldEditor; }
namespace World { class WorldPlayerListTracker; }
namespace World { class WorldResourcePackHandler; }
namespace World { class WorldStorageHandler; }
namespace World { class WorldTransferer; }
namespace World { struct WorldSystemModuleGameDependencies; }
namespace World { struct WorldSystemModulePlatformDependencies; }
// clang-format on

namespace World {

struct WorldSystemModules {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                            mIsEditorMode;
    ::std::unique_ptr<::World::ExternalServerWorldList>             mExternalServerWorldList;
    ::std::unique_ptr<::World::FriendServerWorldList>               mFriendServerWorldList;
    ::std::shared_ptr<::World::LocalWorldList>                      mLocalWorldList;
    ::std::unique_ptr<::World::ThirdPartyWorldList>                 mThirdPartyWorldList;
    ::std::unique_ptr<::World::LanServerWorldList>                  mLanServerWorldList;
    ::std::unique_ptr<::World::WorldResourcePackHandler>            mWorldResourcePackHandler;
    ::std::unique_ptr<::World::WorldStorageHandler>                 mWorldStorageHandler;
    ::std::unique_ptr<::World::WorldEditor>                         mWorldEditor;
    ::std::unique_ptr<::World::IWorldCloudSyncer>                   mWorldCloudSyncer;
    ::std::shared_ptr<::World::WorldActivitySessionTracker>         mWorldActivitySessionTracker;
    ::std::shared_ptr<::World::RecentlyPlayedSessionTracker>        mRecentlyPlayedSessionTracker;
    ::std::unique_ptr<::World::LocalWorldStarter>                   mLocalWorldStarter;
    ::std::unique_ptr<::World::NetworkWorldJoiner>                  mNetworkWorldJoiner;
    ::std::unique_ptr<::World::WorldTransferer>                     mWorldTransferer;
    ::std::unique_ptr<::World::InfiniteWorldConverter>              mWorldSizeConverter;
    ::std::unique_ptr<::World::WorldPlayerListTracker>              mWorldPlayerListTracker;
    ::std::unique_ptr<::World::FeaturedWorldTemplateManager>        mFeaturedWorldTemplateManager;
    ::std::unique_ptr<::World::MarketplacePassWorldTemplateManager> mMarketplacePassWorldTemplateManager;
    ::std::unique_ptr<::World::OwnedWorldTemplateManager>           mOwnedWorldTemplateManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldSystemModules();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldSystemModules() = default;

    WorldSystemModules(::World::WorldSystemModules&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSystemModules& operator=(WorldSystemModules const&);
    WorldSystemModules(WorldSystemModules const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::World::WorldSystemModules create(
        ::World::WorldSystemModuleGameDependencies&&     game,
        ::World::WorldSystemModulePlatformDependencies&& platform
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
