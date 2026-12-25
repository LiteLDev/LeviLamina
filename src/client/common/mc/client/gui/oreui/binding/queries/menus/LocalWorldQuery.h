#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/menus/GameVersionObject.h"
#include "mc/client/world/SyncState.h"
#include "mc/deps/core/minecraft/threading/EnableFIFOQueueForMainThread.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/LevelListCacheObserver.h"

// auto generated forward declare list
// clang-format off
class GenericEntitlementChangeListener;
class IContentAccessibilityProvider;
class IEntitlementManager;
class ILevelListCache;
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace World { class IWorldCloudSyncer; }
namespace World { class LocalWorldList; }
struct LevelSummary;
// clang-format on

namespace OreUI {

class LocalWorldQuery : public ::OreUI::QueryBase<::OreUI::LocalWorldQuery>,
                        public ::LevelListCacheObserver,
                        public ::Bedrock::Threading::EnableFIFOQueueForMainThread {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache&                                                            mLevelListCache;
    ::std::shared_ptr<::World::LocalWorldList>                                    mLocalWorldList;
    ::World::IWorldCloudSyncer&                                                   mWorldCloudSyncer;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                    mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider>                mAccessibilityProvider;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>                          mEntitlementManager;
    ::std::shared_ptr<::GenericEntitlementChangeListener>                         mEntitlementChangeListener;
    ::OreUI::Property<::std::string, ::std::string>                               mId;
    ::OreUI::Property<::std::string, ::std::string>                               mName;
    ::OreUI::Property<int64, int64>                                               mLastSaved;
    ::OreUI::Property<::GameType, ::GameType>                                     mGameMode;
    ::OreUI::Property<::std::string, ::std::string>                               mFileSize;
    ::OreUI::Property<::std::string, ::std::string>                               mPreviewImgPath;
    ::OreUI::Property<bool, bool>                                                 mIsExperimental;
    ::OreUI::Property<bool, bool>                                                 mIsHardcore;
    ::OreUI::Property<bool, bool>                                                 mPlayerHasDied;
    ::OreUI::Property<int, int>                                                   mDaysPlayed;
    ::OreUI::Property<bool, bool>                                                 mShowDaysPlayed;
    ::OreUI::GameVersionObject                                                    mGameVersion;
    ::OreUI::GameVersionObject                                                    mTemplateVersion;
    ::OreUI::Property<bool, bool>                                                 mIsTemplateCompatibleWithAnyVersion;
    ::OreUI::Property<bool, bool>                                                 mAllContentOwned;
    ::OreUI::Property<bool, bool>                                                 mRequiresCloudSync;
    ::OreUI::Property<bool, bool>                                                 mIsMultiplayerEnabled;
    ::OreUI::Property<::Social::GamePublishSetting, ::Social::GamePublishSetting> mXblBroadcastIntent;
    ::OreUI::Property<bool, bool>                                                 mIsEditorWorld;
    ::OreUI::Property<::std::optional<::World::SyncState>, ::std::optional<::World::SyncState>> mCloudSyncState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalWorldQuery() /*override*/;

    virtual void onLevelAdded(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type) /*override*/;

    virtual void onLevelUpdated(::std::string const& levelId) /*override*/;

    virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

    virtual void onSummaryUpdated(::std::string const& levelId) /*override*/;

    virtual void onStorageChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LocalWorldQuery(::OreUI::GameDependencies const& game, ::std::string worldId);

    MCNAPI void _refreshAllContentOwned();

    MCNAPI void _refreshFromSummary(::LevelSummary const& summary);

    MCNAPI void _refreshFromSummaryIfMatching(::std::string const& levelId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalWorldQuery& operator=(LocalWorldQuery const&);
    LocalWorldQuery();
    LocalWorldQuery(LocalWorldQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string worldId);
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
    MCNAPI void $onLevelAdded(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type);

    MCNAPI void $onLevelUpdated(::std::string const& levelId);

    MCNAPI void $onLevelDeleted(::std::string const& levelId);

    MCNAPI void $onSummaryUpdated(::std::string const& levelId);

    MCNAPI void $onStorageChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableFIFOQueueForMainThread();

    MCNAPI static void** $vftableForLevelListCacheObserver();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
