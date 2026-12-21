#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/LegacyWorldConversionManager.h"
#include "mc/client/gui/screens/models/MainMenuScreenModel.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/models/PlayScreenDefaultTab.h"
#endif
#include "mc/client/gui/screens/models/interface/IWorldsProvider.h"
#include "mc/client/gui/screens/models/interface/WorldType.h"
#include "mc/client/legacy/ImportStatus.h"
#include "mc/client/network/realms/GenericStatus.h"
#include "mc/client/network/realms/RealmId.h"
#include "mc/client/world/NetworkWorldType.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/Observer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/events/IMinecraftEventing.h"
#include "mc/util/CallbackToken.h"
#include "mc/util/UploadState.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/LoadingState.h"
#endif
#include "mc/world/level/LevelListCacheObserver.h"

// auto generated forward declare list
// clang-format off
class FilePickerSettings;
class ILevelListCache;
class LevelSettings;
class ResourceLocation;
namespace Bedrock { template <typename T0> struct ErrorInfo; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Legacy { class WorldImporter; }
namespace Realms { struct World; }
namespace Social { class MultiplayerGameInfo; }
struct ExternalServer;
struct ImportResult;
struct LegacyWorldInfo;
struct LocalWorldInfo;
struct MinecraftScreenModelContext;
struct NetworkWorldInfo;
struct PingedCompatibleServer;
struct RealmsWorldInfo;
struct WorldTemplateInfo;
// clang-format on

class PlayScreenModel : public ::MainMenuScreenModel, public ::IWorldsProvider {
public:
    // PlayScreenModel inner types declare
    // clang-format off
    struct LiveServer;
    class PlayScreenLevelListCacheObserver;
    // clang-format on

    // PlayScreenModel inner types define
    using PlayerCountMap = ::std::map<::Realms::RealmId, int>;

    using RealmFullMap = ::std::map<::Realms::RealmId, bool>;

    using RealmsWorldList = ::std::vector<::Realms::World>;

#if defined(LL_PLAT_C)
    using StashedNetworkSelection = ::std::pair<::NetworkWorldInfo const, ::NetworkWorldType>;
#endif

    struct LiveServer {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::Social::MultiplayerGameInfo> server;
        bool                                             found;
        double                                           lastFoundTime;
        bool                                             dead;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit LiveServer(::Social::MultiplayerGameInfo const&);

        ~LiveServer() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LiveServer();
        // NOLINTEND
    };

    class PlayScreenLevelListCacheObserver : public ::LevelListCacheObserver {
    public:
        // member variables
        // NOLINTBEGIN
        ::PlayScreenModel& mModel;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void
        onLevelAdded(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type) /*override*/;

        virtual void onLevelUpdated(::std::string const& levelId) /*override*/;

        virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

        virtual void onStorageChanged() /*override*/;

        virtual ~PlayScreenLevelListCacheObserver() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit PlayScreenLevelListCacheObserver(::PlayScreenModel&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlayScreenLevelListCacheObserver& operator=(PlayScreenLevelListCacheObserver const&);
        PlayScreenLevelListCacheObserver();
        PlayScreenLevelListCacheObserver(PlayScreenLevelListCacheObserver const&);
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $onLevelAdded(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type);

        MCNAPI void $onLevelUpdated(::std::string const& levelId);

        MCNAPI void $onLevelDeleted(::std::string const& levelId);

        MCNAPI void $onStorageChanged();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::std::pair<::NetworkWorldInfo const, ::NetworkWorldType>> mLastNetworkSelection;
    bool                                                                         mIsDirty;
    bool                                                                         mServerDetailsRequested;
    ::Bedrock::PubSub::Subscription                                              mHttpProbePermission;
    ::std::vector<::LocalWorldInfo>                                              mLocalWorldList;
    ::std::vector<::LocalWorldInfo>                                              mBetaRetailLocalWorldList;
    ::std::vector<::WorldTemplateInfo>                                           mWorldTemplates;
    ::std::vector<::NetworkWorldInfo>                                            mFriendsNetworkWorldList;
    ::std::vector<::NetworkWorldInfo>                                            mCrossPlatformFriendsNetworkWorldList;
    ::std::vector<::NetworkWorldInfo>                                            mLANNetworkWorldList;
    ::std::vector<::NetworkWorldInfo>                                            mServerNetworkWorldList;
    ::std::vector<::RealmsWorldInfo>                                             mRealmWorldList;
    ::std::vector<::RealmsWorldInfo>                                             mUnpairedParentRealmWorldList;
    ::std::vector<::std::shared_ptr<::NetworkWorldInfo>>                         mThirdPartyServerWorldList;
    ::std::vector<::LegacyWorldInfo>                                             mLegacyWorldList;
    ::std::vector<::LegacyWorldInfo>                                             mBetaRetailLegacyWorldList;
    ::std::unordered_map<::std::string, ::ResourceLocation>                      mNetworkedFriendsGamerpicMap;
    ::std::chrono::steady_clock::time_point                                      mUpdateTimes[9];
    ::std::vector<::Realms::World>                                               mWorlds;
    bool                                                                         mWorldsFetched;
    ::std::vector<::Realms::World>                                               mUnpairedParentWorlds;
    bool                                                                         mUnpairedWorldsFetched;
    ::std::map<::Realms::RealmId, int>                                           mUnreadCounts;
    int                                                                          mRealmWorldPartitionIndex;
    ::std::array<int, 6>                                                         mSeenUnreadPosts;
    bool                                                                         mLocalWorldsPopulated;
    bool                                                                         mHasPendingInvites;
    int                                                                          mPendingInviteCount;
    bool                                                                         mFetchingInvites;
    bool                                                                         mFetchingLegacyWorldsInProgress;
    bool                                                                         mLegacyWorldsFetched;
    bool                                                                         mFoundLegacyWorlds;
    ::LegacyWorldConversionManager                                               mLegacyWorldConversionManager;
    ::std::vector<::LocalWorldInfo>                                              mEduCloudWorlds;
    bool                                                                         mFetchingEduCloudWorldsInProgress;
    bool                                                                         mEduCloudWorldsFetched;
    bool                                                                         mEduCloudWorldsPopulated;
    bool                                                                         mEduCloudFetchFailed;
    int                                                                          mEduCloudWorldsFetchRetriesRemaining;
    ::std::string                                                                mEduCloudWorldsFetchNextLinkUrl;
    ::ll::UntypedStorage<8, 16>                                                  mEduCloudWorldsHandle;
    ::std::chrono::steady_clock::time_point                                      mFetchStartTimestamp;
    ::std::string                                                                mFetchCorrelationId;
    bool                                                                         mFetchingPlayerCounts;
    ::std::chrono::steady_clock::time_point                                      mLastRealmsUpdate;
    bool                                                                         mJoiningRealm;
    ::std::chrono::steady_clock::time_point                                      mLastTryJoin;
    ::std::chrono::seconds                                                       mRetryJoinInterval;
    int                                                                          mRetryTime;
    ::Bedrock::PubSub::Subscription                                              mPendingInviteCountSubscriber;
    ::std::unique_ptr<::Legacy::WorldImporter>                                   mLegacyWorldImporter;
    ::CallbackToken                                                              mRetrieveCallbackToken;
    ::CallbackToken                                                              mImportCallbackToken;
    bool                                                                         mFirstRealmsFetchComplete;
    bool                                                mFirstUnpairedParentRealmsFetchComplete;
    ::Realms::GenericStatus                             mRealmsStatus;
    ::Realms::GenericStatus                             mUnpairedParentRealmsStatus;
    ::std::chrono::steady_clock::time_point             mLastPlayerCountUpdate;
    ::PlayScreenModel::PlayScreenLevelListCacheObserver mLevelListCacheObserver;
    ::Bedrock::PubSub::Subscription                     mTrialModeUpdateSubscription;
    bool                                                mAreTrialWorldsHidden;
    bool                                                mIsEditScreenLoading;
    bool                                                mIsLoadingAdditionalRealmInfo;
    int                                                 mNumRealmsWorldsToQuery;
    ::std::set<::Realms::RealmId>                       mWorldsWithDetailedInfo;
    bool                                                initRequestPendingInvites;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayScreenModel() /*override*/;

    virtual int getWorldCount(::WorldType worldType, ::NetworkWorldType networkType) const /*override*/;

#if defined(LL_PLAT_C)
    virtual ::LocalWorldInfo const* getLocalWorldAtIndex(int index) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::LocalWorldInfo const* getLocalWorldAtIndex(int const index) const /*override*/;
#endif

    virtual ::LocalWorldInfo const* getLocalWorldById(::std::string const& id) const /*override*/;

    virtual bool refresh(::WorldType tabType) /*override*/;

    virtual void startLocalWorld(::LocalWorldInfo worldInfo, ::LevelSettings const* settings) /*override*/;

    virtual bool isDirty() const /*override*/;

    virtual ::IMinecraftEventing& getMinecraftEventing() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PlayScreenModel(::MinecraftScreenModelContext context);

#if defined(LL_PLAT_A)
    MCNAPI void _fetchTrialAvailability();
#endif

    MCNAPI void _navigateToEditWorldScreen(::LocalWorldInfo const& info);

    MCNAPI void _populateAdditionalRealmsWorldsInfo();

    MCNAPI void _populateLocalWorldsFromStorageSource(
        ::ILevelListCache&               levelListCache,
        ::std::vector<::LocalWorldInfo>& localWorlds,
        ::std::vector<::LocalWorldInfo>& betaRetailWorlds,
        bool                             restrictTrial,
        bool                             fireTelemetry
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _populateNetworkWorlds();

    MCNAPI void _populateRealmsWorldsInternal(bool ofUnpairedParentRealms);

    MCNAPI void _remove3PServersMismatchingEditorMode();

#if defined(LL_PLAT_A)
    MCNAPI void _requestPendingInviteCount();

    MCNAPI void _sortLocalWorlds(::std::vector<::LocalWorldInfo>& worldList);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _sortRealmsWorlds(::std::string currentUserXUID, ::std::vector<::Realms::World>& worlds);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _sortRealmsWorlds(::std::string const currentUserXUID, ::std::vector<::Realms::World>& worlds);
#endif

    MCNAPI void _start3PNetworkWorld(::NetworkWorldInfo& world);

    MCNAPI void _startFriendNetworkWorld(::NetworkWorldInfo const& world);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _startRemoteNetworkWorld(::NetworkWorldInfo const& world);

#if defined(LL_PLAT_A)
    MCNAPI void cancelImportCallbackToken();

    MCNAPI void clearUnreadCount(::Realms::RealmId realmId);
#endif

    MCNAPI void convertLegacyWorld(
        ::LegacyWorldInfo                                                                       worldInfo,
        ::std::string const&                                                                    newWorldDir,
        ::std::function<void(::Legacy::ImportStatus, float, ::std::shared_ptr<::ImportResult>)> callback
    );

    MCNAPI ::Core::PathBuffer<::std::string> const createUniquePathForWorld() const;

#if defined(LL_PLAT_C)
    MCNAPI void deleteLegacyWorld(uint legacyWorldIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void deleteLegacyWorld(uint const legacyWorldIndex);
#endif

    MCNAPI void fetchEduCloudWorlds();

#if defined(LL_PLAT_A)
    MCNAPI void fetchLegacyWorldsForPlayScreen(::std::function<void()> noWorldsFoundCallback);
#endif

    MCNAPI void fetchRealmsPlayerCounts();

    MCNAPI void fetchRealmsWorldsForPlayScreen();

    MCNAPI void fetchThirdPartyServerWorlds(bool forceFetch);

#if defined(LL_PLAT_A)
    MCNAPI ::WorldTemplateInfo const* findWorldTemplateAtIndex(int index);

    MCNAPI void
    fireClubsOpenFeedScreenEvent(::Realms::RealmId const realmId, ::std::string const& clubId, int unreadPosts);
#endif

    MCNAPI void fireIgnoredNotificationsEvent(
        ::IMinecraftEventing::IgnoredNotificationsType              notificationType,
        int                                                         notificationCount,
        ::std::set<::IMinecraftEventing::IgnoredNotificationSource> notificationSources
    );

#if defined(LL_PLAT_A)
    MCNAPI void forceFetchWorld();
#endif

    MCNAPI ::std::shared_ptr<::FilePickerSettings> generateFilePickerSettingsForImport();

#if defined(LL_PLAT_A)
    MCNAPI ::LegacyWorldInfo* getBetaRetailLegacyWorldAtIndex(int const index);

    MCNAPI ::LocalWorldInfo* getBetaRetailLocalWorldAtIndex(int const index);

    MCNAPI bool getEduCloudFetchFailed() const;

    MCNAPI bool getEduCloudWorldsFetched() const;

    MCNAPI bool getEduCloudWorldsPopulated() const;
#endif

    MCNAPI bool getFetchingThirdPartyWorldsInProgress() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Core::Path const& getIconPathOfCrossPlatformFriendWorld(int index) const;

    MCNAPI ::Core::Path const& getIconPathOfFriendWorld(int index) const;

    MCNAPI ::std::chrono::steady_clock::time_point& getLastPlayerCountUpdate();

    MCNAPI ::LegacyWorldInfo* getLegacyWorldAtIndex(int const index);

    MCNAPI float getLegacyWorldConversionProgress() const;

    MCNAPI ::LoadingState getLegacyWorldConversionState() const;

    MCNAPI bool getLegacyWorldsFetched() const;
#endif

    MCNAPI ::std::vector<::ResourceLocation> getLoadingPacks(::PackType type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::LocalWorldInfo* getLocalWorldAtIndex(int const index);

    MCNAPI ::LocalWorldInfo* getLocalWorldById(::std::string const& id);

    MCNAPI bool getLocalWorldsPopulated() const;

    MCNAPI ::ResourceLocation const& getNetworkFriendsGamerpic(::std::string const& idKey);

    MCNAPI ::NetworkWorldInfo* getNetworkWorldAtIndex(int index, ::NetworkWorldType networkType);
#endif

    MCNAPI int getOwnedActiveUnpairedParentRealmWorldCount() const;

#if defined(LL_PLAT_A)
    MCNAPI int getPendingInviteCount() const;

    MCNAPI ::RealmsWorldInfo const* getRealmWorldAtIndex(int index) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI int getRealmWorldCount() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getRealmWorldsPartitionIndex() const;

    MCNAPI bool getRealmsFirstFetchComplete() const;

    MCNAPI ::Realms::GenericStatus getRealmsStatus() const;

    MCNAPI int getSeenUnreadPostsCount(::PlayScreenDefaultTab tab);

    MCNAPI int getUnreadCount(::Realms::RealmId realmId) const;

    MCNAPI ::WorldTemplateInfo const& getWorldTemplateAtIndex(int index) const;

    MCNAPI uint64 const getWorldTemplateSize() const;

    MCNAPI ::std::vector<::Realms::World>& getWorlds();
#endif

    MCNAPI void handleLegacyWorldConversionComplete(::ImportResult const& result);

    MCNAPI bool hasLocalWorldWithId(::std::string const& levelId);

#if defined(LL_PLAT_A)
    MCNAPI void initLegacyWorldImporter();
#endif

    MCNAPI void initializeRealmsWorlds();

    MCNAPI bool isEditorPlaytestRoundtrip() const;

    MCNAPI bool isLocalWorldRealmsPlus(::LocalWorldInfo const& world);

#if defined(LL_PLAT_A)
    MCNAPI void markLocalLevelDirty(::std::string const& id);
#endif

    MCNAPI void navigateToAddEditExternalScreen(int id);

    MCNAPI void
    navigateToEditWorldScreen(::std::string const& levelId, ::std::function<void(::Core::Path const&)> onErrorCallback);

    MCNAPI void navigateToEditWorldScreen(int index, ::std::function<void(::Core::Path const&)> onErrorCallback);

    MCNAPI void
    navigateToEditWorldScreen(::LocalWorldInfo* info, ::std::function<void(::Core::Path const&)> onErrorCallback);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToRealmsSharingLauncherScreen(::std::string const& realmsInvite);
#endif

    MCNAPI void navigateToWorldSyncModalScreen(
        ::std::string const&                                                                     levelId,
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>)> onCompleteCallback
    );

    MCNAPI ::LocalWorldInfo refreshLocalWorldInfo(::LocalWorldInfo const& worldInfo);

    MCNAPI void repopulateLocalWorlds();

#if defined(LL_PLAT_A)
    MCNAPI void resetEduCloudFetchStatus();

    MCNAPI void resetUpdateTimer(::WorldType worldType);

    MCNAPI void setForceUpdate();

    MCNAPI void setLegacyWorldConversionProgress(float progress);

    MCNAPI void setPlayScreenDefaultTab(::PlayScreenDefaultTab tab);

    MCNAPI void setSeenUnreadPostsCount(::PlayScreenDefaultTab tab, int value);
#endif

    MCNAPI void setServerDetailsRequested(bool requested);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void startNetworkWorld(::NetworkWorldInfo worldInfo, ::NetworkWorldType worldType);

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToBuildGameList();

    MCNAPI bool supportsEduCloudWorlds() const;

#if defined(LL_PLAT_C)
    MCAPI void triggerMultiplayerGameRefresh(bool tryToReconnect);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void triggerMultiplayerGameRefresh(bool const tryToReconnect);

    MCNAPI void
    tryAcquireMissingDlc(::std::string const& levelId, ::std::function<void(bool)> downloadCompleteCallback);
#endif

    MCNAPI void updateWorldTimestamp(::NetworkWorldInfo const& worldInfo);

#if defined(LL_PLAT_C)
    MCNAPI void uploadLocalWorldFileAtIndex(
        ::std::string const&                                  realmID,
        int                                                   slotIndex,
        int                                                   index,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void uploadLocalWorldFileAtIndex(
        ::std::string const&                                  realmID,
        int const                                             slotIndex,
        int                                                   index,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayScreenModel();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool
    areExternalAndRemoteServerSame(::ExternalServer& externalServer, ::PingedCompatibleServer remoteServer);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftScreenModelContext context);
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
    MCNAPI int $getWorldCount(::WorldType worldType, ::NetworkWorldType networkType) const;

#if defined(LL_PLAT_C)
    MCNAPI ::LocalWorldInfo const* $getLocalWorldAtIndex(int index) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::LocalWorldInfo const* $getLocalWorldAtIndex(int const index) const;
#endif

    MCNAPI ::LocalWorldInfo const* $getLocalWorldById(::std::string const& id) const;

    MCNAPI bool $refresh(::WorldType tabType);

    MCNAPI void $startLocalWorld(::LocalWorldInfo worldInfo, ::LevelSettings const* settings);

    MCNAPI bool $isDirty() const;

    MCNAPI ::IMinecraftEventing& $getMinecraftEventing() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIDlcBatcher();

    MCNAPI static void** $vftableForIMainMenuScreenModel();

    MCNAPI static void** $vftableForIWorldsProvider();
#endif
    // NOLINTEND
};
