#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/menus/GameVersionObject.h"
#include "mc/deps/core/minecraft/threading/EnableFIFOQueueForMainThread.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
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
    ::ILevelListCache&                                             mLevelListCache;
    ::std::shared_ptr<::World::LocalWorldList>                     mLocalWorldList;
    ::World::IWorldCloudSyncer&                                    mWorldCloudSyncer;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>     mResourceAllowList;
    ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider> mAccessibilityProvider;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>           mEntitlementManager;
    ::std::shared_ptr<::GenericEntitlementChangeListener>          mEntitlementChangeListener;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mLastSaved;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mGameMode;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mFileSize;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mPreviewImgPath;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsExperimental;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsHardcore;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mPlayerHasDied;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mDaysPlayed;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mShowDaysPlayed;
    ::OreUI::GameVersionObject                                     mGameVersion;
    ::OreUI::GameVersionObject                                     mTemplateVersion;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsTemplateCompatibleWithAnyVersion;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mAllContentOwned;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mRequiresCloudSync;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsMultiplayerEnabled;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mXblBroadcastIntent;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsEditorWorld;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mCloudSyncState;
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
