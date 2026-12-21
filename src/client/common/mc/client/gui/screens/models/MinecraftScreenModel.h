#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/certificates/identity/ActiveDirectoryAction.h"
#include "mc/certificates/identity/LastClickedSource.h"
#endif
#include "mc/client/game/MinecraftGameFeatures.h"
#include "mc/client/game/WebviewInterfaceType.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/EncyclopediaTopicIndex.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/HowToPlayTopicIndex.h"
#endif
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/SettingsTabIndex.h"
#include "mc/client/gui/screens/SelectWorldResult.h"
#include "mc/client/gui/screens/controllers/CreditsType.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/controllers/TabbedUpsellScreenDefaultTab.h"
#include "mc/client/gui/screens/controllers/UpdateVersionScreenContext.h"
#endif
#include "mc/client/gui/screens/models/IMinecraftScreenModel.h"
#include "mc/client/gui/screens/models/PlatformStoreIconModel.h"
#include "mc/client/input/ButtonIndiciesEnum.h"
#include "mc/client/input/IconSize.h"
#if defined(LL_PLAT_A)
#include "mc/client/input/KeyboardType.h"
#endif
#include "mc/client/input/TriggerIndiciesEnum.h"
#include "mc/client/network/clubs/GenericStatus.h"
#include "mc/client/network/realms/FailureReason.h"
#include "mc/client/network/realms/GenericStatus.h"
#include "mc/client/network/realms/RealmsAPI.h"
#include "mc/client/persona/defaults/DefaultSkinType.h"
#include "mc/client/realms/PlayerRoleActions.h"
#include "mc/client/services/download/IDlcBatcher.h"
#include "mc/client/social/MultiplayerServiceIdentifier.h"
#include "mc/client/social/UserPlatformConnectionResult.h"
#if defined(LL_PLAT_A)
#include "mc/client/store/StoreCatalogCategory.h"
#include "mc/client/store/StoreErrorCodes.h"
#endif
#include "mc/client/store/commerce/PurchaseResult.h"
#include "mc/client/store/iap/StorePreviewVersion.h"
#if defined(LL_PLAT_A)
#include "mc/client/store/iap/TrialUpgradePurchaseTier.h"
#endif
#include "mc/common/SubClientId.h"
#include "mc/deps/application/ClipboardFeatureFlags.h"
#include "mc/deps/code_builder/CodeBuilderPerformance.h"
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/input/InputBindingMode.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/events/EduControlPanelUpdateType.h"
#endif
#include "mc/events/IMinecraftEventing.h"
#if defined(LL_PLAT_A)
#include "mc/events/NetworkType.h"
#include "mc/events/OpenCodeMethod.h"
#endif
#include "mc/events/UserGeneratedUriSource.h"
#include "mc/identity/IdentitySignInTrigger.h"
#if defined(LL_PLAT_A)
#include "mc/network/connection/DisconnectFailReason.h"
#endif
#include "mc/network/packet/ModalFormCancelReason.h"
#include "mc/network/packet/ResourcePackResponse.h"
#if defined(LL_PLAT_A)
#include "mc/platform/MultiplayerLockedContext.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/util/ProfanityFilterContext.h"
#if defined(LL_PLAT_A)
#include "mc/util/ValidationStatus.h"
#endif
#include "mc/world/ContainerID.h"
#include "mc/world/actor/player/LoadingState.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/persona/ProfileType.h"
#include "mc/world/inventory/FurnaceLayout.h"
#include "mc/world/inventory/FurnaceLeftTabIndex.h"
#include "mc/world/inventory/InventoryLayout.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"
#include "mc/world/inventory/InventoryRightTabIndex.h"
#endif
#include "mc/world/level/FileArchiver.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class ActiveDirectoryIdentity;
class Actor;
#if defined(LL_PLAT_A)
class ChalkboardBlockActor;
#endif
class ClientInstanceModel;
#if defined(LL_PLAT_A)
class ClientModel;
class ContentAcquisition;
#endif
class ContentIdentity;
class ContentTierInfo;
#if defined(LL_PLAT_A)
class DateManager;
#endif
class DimensionHeightRange;
class DlcId;
class EduDeeplinkObserver;
#if defined(LL_PLAT_A)
class EduSystems;
class EmoticonManager;
class ExperienceSystemsManager;
#endif
class FileDataRequest;
class FilePickerSettings;
#if defined(LL_PLAT_A)
class GamePadRemappingLayout;
class HitResult;
#endif
class IAdvancedGraphicsOptions;
class IClientInstance;
#if defined(LL_PLAT_A)
class IContentKeyProvider;
#endif
class IContentManager;
#if defined(LL_PLAT_A)
class IContentTierManager;
#endif
class IDlcBatchModel;
#if defined(LL_PLAT_A)
class IDlcValidation;
#endif
class IEduDiscoveryService;
#if defined(LL_PLAT_A)
class IEntitlementManager;
#endif
class IGameConnectionListener;
class ILayoutServiceProvider;
#if defined(LL_PLAT_A)
class ILevelListCache;
#endif
class IMinecraftGame;
class INetworkGameConnector;
#if defined(LL_PLAT_A)
class IOfferRepository;
class IOptionRegistry;
class IResourcePackRepository;
class ISceneFactory;
#endif
class ISceneStack;
class IScreenCapabilities;
#if defined(LL_PLAT_A)
class IThirdPartyServerRepository;
class IUIDefRepository;
class ItemGroup;
class ItemRegistryRef;
class ItemStackBase;
class JpegCommentWriter;
class KeyboardRemappingLayout;
class LayeredAbilities;
#endif
class LevelData;
class LevelSettings;
#if defined(LL_PLAT_A)
class LevelStorage;
class LevelStorageEventing;
class LocalPlayer;
class MarketplaceServicesManager;
#endif
class MinecraftCommands;
#if defined(LL_PLAT_A)
class OnlineSafetyProgressHandler;
class PackDownloadManager;
#endif
class PackManifest;
#if defined(LL_PLAT_A)
class PersonaClient;
class PersonaRepository;
#endif
class PlatformMultiplayerRestrictions;
class PlatformUpsellDialog;
#if defined(LL_PLAT_A)
class Player;
#endif
class PlayerAchievementData;
class PlayerListEntry;
#if defined(LL_PLAT_A)
class PlayerMessagingService;
#endif
class ProgressHandler;
class PropertyBag;
#if defined(LL_PLAT_A)
class ResourceLocation;
#endif
class ResourcePackManager;
class SceneFactory;
#if defined(LL_PLAT_A)
class Scheduler;
class ScopedCPUBoost;
class Scoreboard;
class ScreenContext;
class ServicesManager;
#endif
class SkinHandle;
class SkinPackCollectionModel;
#if defined(LL_PLAT_A)
class SkinRepository;
class SoundEngine;
#endif
class StoreCatalogRepository;
#if defined(LL_PLAT_A)
class StructureEditorData;
class StructureTelemetryClientData;
#endif
class TaskGroup;
#if defined(LL_PLAT_A)
class TextToIconMapper;
class ToastManager;
class ToastMessage;
#endif
class TransactionContext;
#if defined(LL_PLAT_A)
class TrialManager;
#endif
class WebviewInterface;
class WireframeQueue;
namespace Bedrock::Http { class Status; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Clubs { struct ClubModel; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace EduCloud { struct IEduCloudSaveSystem; }
namespace Identity { struct SignOutResult; }
namespace Invites { struct Invite; }
namespace Invites { struct InviteId; }
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace OreUI { class Router; }
namespace Parties { class PartySystem; }
namespace Realms { class ContentService; }
#endif
namespace Realms { class InvitesService; }
#if defined(LL_PLAT_A)
namespace Realms { class SubscriptionService; }
namespace Realms { class WorldCache; }
#endif
namespace Realms { struct ConfigInfo; }
namespace Realms { struct InviteLink; }
namespace Realms { struct Player; }
namespace Realms { struct RealmId; }
namespace Realms { struct ServerRegion; }
namespace Realms { struct World; }
namespace Realms { struct WorldBackupList; }
namespace Realms::Service { class IRealmsInviteLinksDomain; }
#if defined(LL_PLAT_A)
namespace SDL { class SessionConfig; }
namespace SDL { struct ScreenLayoutQuery; }
#endif
namespace Social { class FriendList; }
namespace Social { class GameConnectionInfo; }
namespace Social { class IUserManager; }
#if defined(LL_PLAT_A)
namespace Social { class MultiplayerServiceManager; }
namespace Social { class ProfileImageOptions; }
#endif
namespace Social { struct MultiIdentitySigninResult; }
namespace Social { struct PermissionCheckResult; }
namespace Social { struct PlatformUserProfileData; }
namespace Social { struct UserLinkedAccountsInfo; }
namespace Social { struct XUID; }
namespace Social { struct XboxLiveUserProfileData; }
#if defined(LL_PLAT_A)
namespace Social::Events { class Property; }
namespace StoreFilter { struct FilterCollectionInfo; }
#endif
namespace edu::auth { struct CredentialsObserver; }
namespace mce { class UUID; }
#if defined(LL_PLAT_A)
namespace ui { class ScreenTechStackSelector; }
struct ActiveDirectoryModalArgs;
#endif
struct ActorUniqueID;
struct ContentItem;
struct ContentLogMessage;
struct DownloadStateObject;
struct EduPurchaseDetails;
struct EducationLevelSettings;
#if defined(LL_PLAT_A)
struct FurnaceOptions;
struct InventoryOptions;
#endif
struct LevelSummary;
struct MinecraftScreenModelContext;
struct PDFOptions;
struct PackIdVersion;
#if defined(LL_PLAT_A)
struct PacksInfoData;
struct PhotoStorageContainer;
struct PlayerInventorySlotData;
#endif
struct Purchase;
#if defined(LL_PLAT_A)
struct ReceiptFulfillment;
struct SplitScreenInfo;
#endif
struct StoreContentSources;
struct StoreDataDrivenScreenParams;
struct SubscriptionOffer;
#if defined(LL_PLAT_A)
struct WorldTemplateInfo;
struct glTFExportData;
template <typename T0> class buffer_span;
#endif
template <typename T0> class optional_ref;
// clang-format on

#if defined(LL_PLAT_C)
class MinecraftScreenModel : public ::IMinecraftScreenModel,
                             public ::IDlcBatcher,
                             public ::std::enable_shared_from_this<::MinecraftScreenModel>
#else
class MinecraftScreenModel : public ::IMinecraftScreenModel,
                             public ::std::enable_shared_from_this<::MinecraftScreenModel>,
                             public ::IDlcBatcher
#endif
{
public:
    // MinecraftScreenModel inner types define
    enum class FriendsDrawerLocation : int {
        MainMenu   = 0,
        InGameMenu = 1,
    };

    using Context = ::MinecraftScreenModelContext;

public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&                                         mMinecraft;
    ::ILayoutServiceProvider&                                 mLayoutServiceProvider;
    ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> mAdvancedGraphicsOptions;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>          mClient;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack>              mSceneStack;
    ::std::shared_ptr<::AbstractScene>                        mLoadingScene;
    ::SceneFactory&                                           mSceneFactory;
    bool                                                      mIsDirty;
    ::std::unique_ptr<::ClientInstanceModel>                  mClientModel;
    ::LoadingState                                            mResourcePackConfirmationLoadingState;
    ::std::unique_ptr<::SkinPackCollectionModel>              mSkinPackCollectionModel;
    ::std::unique_ptr<::SkinPackCollectionModel>              mPurchasableSkinPackCollectionModel;
    ::std::unique_ptr<::SkinPackCollectionModel>              mOwnedSkinPackCollectionModel;
    ::std::unique_ptr<::SkinPackCollectionModel>              mRealmsPlusSkinPackCollectionModel;
    ::std::unique_ptr<::TaskGroup>                            mAsyncTaskGroup;
    ::std::shared_ptr<::PlatformUpsellDialog>                 mPlatformUpsellDialog;
    ::std::unique_ptr<::IDlcBatcher>                          mDlcBatcher;
    ::ll::UntypedStorage<8, 16>                               mStartServerResult;
    ::std::unique_ptr<::IScreenCapabilities>                  mCapabilities;
    ::PlatformStoreIconModel                                  mPlatformStoreIconModel;
    ::std::unique_ptr<::TaskGroup>                            mStorageCheckTaskGroup;
    ::std::shared_ptr<::Social::FriendList>                   mFriendList;
    uint                                                      mSceneId;
    bool                                                      mPlayerCanceledJoinGame;
    bool                                                      mCurrentlyLoadingScene;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftScreenModel() /*override*/;

    virtual void prepareToNavigateToGamePlayScreen() /*override*/;

    virtual void navigateToGamePlayScreen() /*override*/;

    virtual bool tryNavigateToProfileScreen() /*override*/;

    virtual bool tryNavigateToSafeZoneScreenOnFirstSignin() /*override*/;

    virtual void navigateToStoreDataDrivenScreen(
        ::StoreDataDrivenScreenParams const& params,
        bool                                 forceDisableProgressScreen
    ) /*override*/;

    virtual bool leaveScreen(::std::string expectedScreenName, bool onlyThis) /*override*/;

#if defined(LL_PLAT_C)
    virtual void popScreensBackTo(::ui::SceneType sceneType) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void popScreensBackTo(::ui::SceneType const sceneType) /*override*/;
#endif

    virtual bool isLeaveGameDone() const /*override*/;

    virtual void requestLeaveGame(bool switchScreen, bool sync) /*override*/;

    virtual void destroyGame() /*override*/;

    virtual bool isInGame() const /*override*/;

    virtual bool isSelectedSkinInitialized() const;

    virtual ::SubClientId getSubClientId() const /*override*/;

    virtual bool platformTTSExists() const;

    virtual ::IDlcBatchModel& getDlcBatchModel(::std::vector<::DlcId> const& dlcIds) /*override*/;

    virtual ::IDlcBatchModel& getDlcBatchModel(::std::vector<::std::string> const& productIds) /*override*/;

    virtual ::IDlcBatchModel& getDlcBatchModel(::std::vector<::PackIdVersion> const& packIds) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> getStoreCatalogRepository() const;

    virtual float getStoreNetworkFailureTimeout() const;

    virtual bool isAdhocEnabled() const;

    virtual bool isUserReady() const /*override*/;

    virtual bool isDirty() const;

    virtual ::ResourcePackManager& getResourcePackManager() const /*override*/;

    virtual ::SkinHandle const& getSelectedSkinHandle() const;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> getUserManager() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const getUserManager() const /*override*/;

    virtual ::std::string const& getLastPoppedScreenName() const;

    virtual ::INetworkGameConnector& getNetworkGameConnector() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftScreenModel(::MinecraftScreenModelContext context);

    MCNAPI bool _isPremium(::PackManifest const& manifest) const;

    MCNAPI bool _isPremiumLocked(::PackManifest const& manifest) const;

    MCNAPI bool _isRealmsPlus(::PackManifest const& manifest) const;

    MCNAPI ::Bedrock::Threading::Async<void> _queueForMainThread(::std::function<void()>&& callback);

    MCNAPI void
    _sendResourcePackClientResponse(::ResourcePackResponse response, ::std::set<::std::string>* downloadingPacks);

#if defined(LL_PLAT_A)
    MCNAPI void _setLoadingRealmLink(bool state);
#endif

    MCNAPI void _startLocalServerAsync(
        ::std::string const&     levelId,
        ::std::string const&     levelName,
        ::ContentIdentity const& contentIdentity,
        ::LevelSettings const&   settings
    );

    MCNAPI void acceptRealmsInvite(
        ::Invites::InviteId                                                     invite,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );

    MCNAPI void acceptRealmsLink(
        ::std::string                                                                            realmInvite,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason, ::Realms::World)> callback
    );

    MCNAPI void acknowledgePartyDestinationCookie(bool accepted);

#if defined(LL_PLAT_A)
    MCNAPI void acknowledgedAutoSave();
#endif

    MCNAPI void activateNewPreviewRealm(
        ::Realms::RealmId                                                 worldId,
        ::std::function<void(::Realms::GenericStatus, ::Realms::RealmId)> callback
    );

    MCNAPI void
    addDownloadCallback(::std::weak_ptr<bool> existenceTracker, ::std::function<void(::DownloadStateObject&)> callback);

    MCNAPI void addEduCredentialsObserver(::edu::auth::CredentialsObserver& observer);

    MCNAPI void addEduDeeplinkObserver(::EduDeeplinkObserver& observer) const;

    MCNAPI bool addExternalServer(::std::string const& name, ::std::string const& address, int port);

#if defined(LL_PLAT_A)
    MCNAPI void addTTSMessage(
        ::std::string const& message,
        bool                 interruptible,
        ::std::string const& interruptibleId,
        bool                 required,
        bool                 disregardAppFocus
    );
#endif

    MCNAPI void addToRealmsBlocklist(
        ::Realms::RealmId                              worldId,
        ::std::string const&                           currentUserXuid,
        ::std::string const&                           xuidToBlock,
        ::std::function<void(::Realms::GenericStatus)> callback
    );

    MCNAPI bool allowBetaXblSignIn() const;

#if defined(LL_PLAT_A)
    MCNAPI bool areOtherPlayersInGame() const;
#endif

    MCNAPI bool arePersonaAppearancesLoading() const;

    MCNAPI bool canEditPermissionsEdu(::ActorUniqueID const& id);

    MCNAPI bool canLaunchUri(::std::string const& uri);

    MCNAPI bool canManageSubscriptionForStoreId(::std::string const& storeId) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canSignInToXBL() const;
#endif

    MCNAPI bool canUserDoActionForCurrentRealm(::Realms::PlayerRoleActions action) const;

    MCNAPI bool canUserDoRealmRoleAction(::Realms::World const& realmWorld, ::Realms::PlayerRoleActions action) const;

    MCNAPI void cancelEduServicePackDownload(::std::string const& cancelReason) const;

#if defined(LL_PLAT_A)
    MCNAPI void cancelJoinGame(::LoadingState loadingState);

    MCNAPI void cancelSignIn();
#endif

    MCNAPI void checkConnectionEvents();

#if defined(LL_PLAT_A)
    MCNAPI void checkForGoogleAccountHold(::std::function<void(bool, ::ReceiptFulfillment)> callback);
#endif

    MCNAPI void checkPremiumPlatformAccessAsync(::std::function<void(bool)> callback);

    MCNAPI void checkRealmsPaymentService(::std::function<void(bool)> callback);

    MCNAPI void clearContentLogMessages();

    MCNAPI void clearDevConsoleScreenMessages();

#if defined(LL_PLAT_C)
    MCNAPI void clearEditorPlaytestRoundtripInfo() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearIsWorldTransferInProgress() const;

    MCNAPI void clearTTSQueue();

    MCNAPI void clearUserCredentials();
#endif

    MCNAPI void closeRealmsWorld(
        ::Realms::RealmId                              worldId,
        ::std::function<void(::Realms::GenericStatus)> callback,
        ::std::function<void(int)>                     retryCallback
    );

    MCNAPI void clubNameVetting(
        ::std::string const&                                                    name,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );

    MCNAPI void completeServerForm(uint formId, ::Json::Value response);

    MCNAPI void completeServerForm(uint formId, ::ModalFormCancelReason cancelReason);

    MCNAPI void confirmResourcePackDownload(
        ::ResourcePackResponse response,
        bool                   downloadOptionalResourcePacks,
        bool                   forceServerPacksEnabled
    );

    MCNAPI void connectToPlatformNetwork(
        ::std::function<void(::Social::UserPlatformConnectionResult)> callback,
        bool                                                          isUserInitiated
    );

    MCNAPI bool continueResourcePackDownloadAfterCDNFailure();

    MCNAPI ::std::string copyWorld(::std::string const& worldId);

    MCNAPI void createAndUploadWorldToRealm(
        ::std::string const&                   levelId,
        ::std::string                          levelName,
        ::LevelSettings const&                 settings,
        ::Realms::World                        world,
        ::std::function<void(::Realms::World)> callback
    );

    MCNAPI void createAndUploadWorldToRealm(
        ::LevelSummary const&                  levelSummary,
        ::LevelSettings const&                 levelSettings,
        ::Realms::World                        world,
        ::std::function<void(::Realms::World)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::JpegCommentWriter> createJpegCommentWriter();

    MCNAPI ::Bedrock::UniqueOwnerPointer<::LevelStorage> createLevelStorage(
        ::Scheduler&                                                      scheduler,
        ::std::string const&                                              levelId,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::chrono::nanoseconds const&                                 writeFlushInterval,
        ::std::unique_ptr<::LevelStorageEventing>&&                       levelStorageEventing
    );
#endif

    MCNAPI ::std::unique_ptr<::PlatformMultiplayerRestrictions> createPlatformMultiplayerRestrictions();

    MCNAPI void deleteAllContentLogs() const;

    MCNAPI void deleteAllDiagnosticsAndProfilerCaptures() const;

    MCNAPI void deleteAllLocalScreenshots();

#if defined(LL_PLAT_A)
    MCNAPI void deleteLevel(::std::string const& levelId);
#endif

    MCNAPI void deleteRealm(::Realms::RealmId worldId, ::std::function<void(::Realms::GenericStatus)> callback);

    MCNAPI void devConsoleExecuteCommand(::std::string const& command);

    MCNAPI void displayPremiumUpsellDialogAsync(::std::function<void(bool)> callback);

#if defined(LL_PLAT_A)
    MCNAPI bool doesServicesManagerHaveErrorStatus() const;
#endif

    MCNAPI bool doesUserHavePremiumPlatformAccess() const;

#if defined(LL_PLAT_A)
    MCNAPI bool doesUserPlatformConnectionAllowMultiplayer() const;
#endif

    MCNAPI bool
    editExternalServer(int id, ::std::string const& name, ::std::string const& address, int port, bool updateTimeStamp);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string emoticonifyText(::std::string const& text, bool isGameTip);
#endif

    MCNAPI void
    fetchRealmsWorlds(::std::function<void(::Realms::GenericStatus, ::std::vector<::Realms::World>)> callback);

    MCNAPI void fetchScreenshots(::std::vector<::Core::PathBuffer<::std::string>>& results);

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> fetchScreenshotsPath();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::string filterProfanityFromString(
        ::ProfanityFilterContext stringContext,
        ::std::string const&     str,
        bool                     allowFilterOverride
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string filterProfanityFromString(
        ::ProfanityFilterContext const stringContext,
        ::std::string const&           str,
        bool const                     allowFilterOverride
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool findProfanityInString(::ProfanityFilterContext stringContext, ::std::string const& str) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool findProfanityInString(::ProfanityFilterContext const stringContext, ::std::string const& str) const;

    MCNAPI void fireBannedSkinVerification(
        ::std::string const& skinData,
        bool                 wasApproved,
        int const            eventCode,
        ::std::string const& message
    ) const;
#endif

    MCNAPI void fireCodeBuilderCachePerformanceEvent(::CodeBuilderPerformance::Stage stage);

#if defined(LL_PLAT_A)
    MCNAPI void fireCodeCommandButtonPressedEvent() const;

    MCNAPI void fireEduServiceRequestFailed(
        ::std::string const&                                               serviceName,
        ::std::string const&                                               requestName,
        ::std::string const&                                               error,
        ::buffer_span<::std::pair<::std::string_view, ::std::string_view>> details
    ) const;
#endif

    MCNAPI void fireEventAdhocNetworkEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI void fireEventButtonPressed(
        ::std::string const&                                      buttonName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    );

    MCNAPI void fireEventChatSettingsUpdated(::std::vector<::Social::Events::Property> const& properties) const;

    MCNAPI void fireEventControlTipsPanelUpdated(::EduControlPanelUpdateType updateType, double elapsedTimeSec);

    MCNAPI void
    fireEventCreatorFollowedUnfollowed(::std::string const& creatorId, ::std::string const& operation, bool success);

    MCNAPI void fireEventEncyclopediaTopicChanged(::std::string const& topicName, ::InputMode inputMode);

    MCNAPI void fireEventFeedbackSubmitted(
        ::std::string const& feedbackType,
        ::std::string const& productId,
        bool                 safetyCheckSuccessful,
        bool                 isValidText
    ) const;

    MCNAPI void
    fireEventGameTip(int gameTipId, int gameTipEventType, int gameTipTestGroup, ::InputMode inputMode) const;

    MCNAPI void fireEventHowToPlayTopicChanged(::std::string const& topicName, ::InputMode inputMode);

    MCNAPI void fireEventImmersiveReaderStatus(::Bedrock::Http::Status const status) const;

    MCNAPI void fireEventInventoryClosed();
#endif

    MCNAPI void fireEventInventoryOpened(bool workbench);

#if defined(LL_PLAT_A)
    MCNAPI void fireEventItemSelected(::ItemStackBase const& item);

    MCNAPI void fireEventOptionsUpdated();

    MCNAPI void fireEventPartyButtonPressed(::std::string const& buttonName, ::std::string const& partyId) const;

    MCNAPI void fireEventPartyTravelToastExpired(::std::string const& travelMode, ::std::string const& partyId) const;

    MCNAPI void fireEventPlayerBanned(::std::string const& bannedPlayer);

    MCNAPI void fireEventPlayerKicked(::std::string const& sessionType, ::std::string const& kickedPlayer);

    MCNAPI void fireEventPopupClosed(::std::string const& popupName) const;

    MCNAPI void fireEventPopupFiredEdu(
        ::std::string const&          dialogType,
        ::std::string const&          experienceId,
        ::std::string const&          title,
        ::ActiveDirectoryAction const postAction
    );

    MCNAPI void fireEventProfileButtonPressed(::std::string const& entryPoint) const;

    MCNAPI void fireEventPurchaseGameAttempt(
        ::std::string const& storeId,
        ::std::string const& activeTab,
        ::std::string const& productId
    );
#endif

    MCNAPI void fireEventScreenChanged(
        ::std::string const&                                      screenName,
        ::std::unordered_map<::std::string, ::std::string> const& additionalProperties
    );

#if defined(LL_PLAT_A)
    MCNAPI void fireEventStartWorld(::NetworkType netTypeId, ::std::string const& ipAddress);

    MCNAPI void fireEventTagButtonPressed(::std::string const& tag, bool showMore);

    MCNAPI void fireEventUserGeneratedUriLaunchFailed(
        ::UserGeneratedUriSource              source,
        ::Util::ResourceUri::ValidationStatus reasonCode,
        ::std::string const&                  additionalData
    );

    MCNAPI void fireEventUserListUpdated(
        ::std::string const& productId,
        ::std::string const& listId,
        ::std::string const& operation,
        bool                 success
    );

    MCNAPI void
    fireEventWorldGenerated(::std::string const& levelId, ::LevelSettings const& levelSettings, bool fromTemplate);

    MCNAPI void fireEventWorldLoadTimes(
        ::std::string const&                                   calledFromScreen,
        ::std::vector<::std::pair<::std::string, float>> const progressHandlerLoadTimes
    );

    MCNAPI void fireInAppCodeBuilderActivatedEvent(
        ::OpenCodeMethod     method,
        ::std::string const& ideName,
        ::std::string const& educationCreatorID,
        ::std::string const& educationCreatorWorldID
    );

    MCNAPI void fireInAppCodeBuilderDismissedEvent(::std::string const& ideName);
#endif

    MCNAPI void firePackSettingsEvent(
        ::PackManifest const& manifest,
        ::std::string         serializedPackSettings,
        int                   subpackIndex,
        ::std::string const&  subpackName,
        int                   subpackCount
    );

    MCNAPI void fireSignOutEdu(::std::string const& action, ::std::string const& error) const;

#if defined(LL_PLAT_A)
    MCNAPI void fireStructureBlockAction(
        ::IMinecraftEventing::StructureBlockActionType structureBlockActionType,
        ::StructureEditorData const&                   structureEditorData,
        ::StructureTelemetryClientData const&          telemetryClientData
    );
#endif

    MCNAPI void fireSwitchAccountEdu() const;

#if defined(LL_PLAT_A)
    MCNAPI void fireglTFExportStateEvent(
        ::glTFExportData const&             exportData,
        ::IMinecraftEventing::ExportOutcome outcome,
        ::IMinecraftEventing::ExportStage   state
    );
#endif

    MCNAPI void flushQueuedDevConsoleMessages();

    MCNAPI bool
    fulfillPriorEduPurchase(::std::weak_ptr<::Purchase> purchase, ::std::unique_ptr<::TransactionContext> context);

    MCNAPI ::std::shared_ptr<::FilePickerSettings>
    generateFilePickerSettingsForAlbum(::PDFOptions const& options, ::std::string const& defaultOutName);

    MCNAPI ::std::shared_ptr<::FilePickerSettings> generateFilePickerSettingsForExport();

    MCNAPI ::std::shared_ptr<::FilePickerSettings> generateFilePickerSettingsForExport(
        ::std::string const&       levelId,
        ::std::string const&       levelName,
        ::FileArchiver::ExportType type
    );

    MCNAPI ::PlayerAchievementData const& getAchievementData() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity const> getActiveDirectoryIdentity();

    MCNAPI uint64 getActiveDownloadOrImportCount() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ui::SceneType getActiveSceneType() const;
#endif

    MCNAPI void getAllInviteLinks(
        ::Realms::RealmId                                                                   worldId,
        ::std::function<void(::Realms::GenericStatus, ::std::vector<::Realms::InviteLink>)> callback
    );

    MCNAPI bool getBlankLineDismissesChat() const;

    MCNAPI ::std::string getBuildDateISOString() const;

    MCNAPI ::BuildPlatform getBuildPlatform() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getButtonName(::ButtonIndiciesEnum button, bool checkUserConfiguredSwap);
#endif

    MCNAPI ::std::string getButtonTexture(::ButtonIndiciesEnum button, ::IconSize iconSize, bool checkButtonSwap);

    MCNAPI ::std::string getButtonTexture(::TriggerIndiciesEnum trigger);

#if defined(LL_PLAT_A)
    MCNAPI ::ItemRegistryRef getClientItemRegistry() const;

    MCNAPI ::ClientModel& getClientModel() const;
#endif

    MCNAPI ::ClipboardFeatureFlags getClipboardFeatures() const;

    MCNAPI void getClubProfile(
        ::std::string const&                                              clubId,
        ::std::function<void(::Clubs::ClubModel, ::Clubs::GenericStatus)> callback
    );

    MCNAPI void
    getClubUnreadCount(::std::string const& clubId, ::std::function<void(int, ::Clubs::GenericStatus)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void getClubUnreadCounts(
        ::std::vector<::std::string> const&                                           clubIds,
        ::std::function<void(::std::map<::std::string, int>, ::Clubs::GenericStatus)> callback
    );
#endif

    MCNAPI ::MinecraftCommands& getCommands();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition> getContentAcquisition() const;
#endif

    MCNAPI ::std::vector<::ContentLogMessage> const& getContentLogMessages() const;

#if defined(LL_PLAT_A)
    MCNAPI ::IContentManager& getContentManager();
#endif

    MCNAPI ::ContentTierInfo getContentTierInfo() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> getContentTierManager() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getCurrentContentLogFileName() const;

    MCNAPI ::std::string getCurrentGamertag() const;

    MCNAPI int getCurrentMaxGUIScaleIndex() const;

    MCNAPI int getCurrentOptimalGUIScaleIndex() const;
#endif

    MCNAPI ::Realms::World& getCurrentRealm();

#if defined(LL_PLAT_A)
    MCNAPI ::Social::ProfileImageOptions getCurrentUserDefaultProfileImageOptions() const;
#endif

    MCNAPI ::std::string getCurrentXUID() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ItemGroup const& getCursorSelectedItemGroup() const;
#endif

    MCNAPI ::SkinHandle getCustomSkinHandle(::persona::DefaultSkinType skinType) const;

#if defined(LL_PLAT_A)
    MCNAPI int getCustomSkinIndex() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::DateManager> getDateManager() const;
#endif

    MCNAPI ::std::vector<::std::string> const& getDevConsoleScreenMessages();

#if defined(LL_PLAT_A)
    MCNAPI bool getDevCreateRealmWithoutPurchase() const;
#endif

    MCNAPI ::std::string getDevelopmentVersionString() const;

    MCNAPI ::DimensionHeightRange getDimensionHeightRange() const;

    MCNAPI ::WireframeQueue* getDimensionWireframeQueue();

    MCNAPI ::std::string getDisplayName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::IDlcValidation& getDlcValidation();
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> getEduCloudSaveSystem() const;

    MCNAPI ::IEduDiscoveryService& getEduDiscoveryService();

    MCNAPI ::std::string getEduOfferPrice();

    MCNAPI float getEduServicePackProgress() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::EduSystems> getEduSystems() const;
#endif

    MCNAPI ::EducationLevelSettings const* getEducationLevelSettings() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::EmoticonManager const> getEmoticonManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> getEntitlementManager() const;

    MCNAPI int getExpectedStoreVersion() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> getExperienceSystemsManager();
#endif

    MCNAPI ::std::tuple<::std::string, ::std::string, int> getExternalServerInfo(int id);

    MCNAPI ::std::optional<::Social::GameConnectionInfo> getGameConnectionInfo();

    MCNAPI ::IGameConnectionListener const& getGameConnectionListener();

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::string> getGameDevGitShaString() const;

    MCNAPI ::std::string getGameDevInfoString() const;

    MCNAPI ::GamePadRemappingLayout& getGamepadRemappingLayout();

    MCNAPI int getGraphicsMode() const;

    MCNAPI int getGuiScaleOffset() const;

    MCNAPI ::HitResult& getHitResult() const;

    MCNAPI ::PacksInfoData const& getHostSpecifiedPacks() const;

    MCNAPI int getHotbarSlotCount() const;

    MCNAPI ::ResourceLocation const& getImageLocationFromImageRepository(::std::string const& imageName) const;

    MCNAPI ::InputMode getInputMode() const;
#endif

    MCNAPI ::std::string getIpAddress() const;

    MCNAPI bool getIsWaitingForSession() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> getKeyProvider() const;

    MCNAPI ::std::string getKeyboardKeyName(int key) const;

    MCNAPI ::KeyboardRemappingLayout& getKeyboardRemappingLayoutByType(::KeyboardType keyboardType) const;

    MCNAPI ::std::string const& getKnownPageId(::std::string const& pageId) const;
#endif

    MCNAPI ::std::string const& getLastContentLogMessage() const;

    MCNAPI ::std::string const& getLastDevConsoleMessage();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const getLatestTextureVersion() const;
#endif

    MCNAPI ::LevelData* getLevelData();

    MCNAPI ::LevelData const* getLevelData() const;

#if defined(LL_PLAT_A)
    MCNAPI ::LevelData* getLevelData(::std::string const& levelID);

    MCNAPI ::ILevelListCache& getLevelListCache() const;

    MCNAPI ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const& getLevelPlayerList() const;

    MCNAPI ::Scoreboard& getLevelScoreboard();
#endif

    MCNAPI ::Bedrock::Threading::Async<::std::vector<::Social::UserLinkedAccountsInfo>>
    getLinkedAccountsFromPSNs(::std::vector<::std::string> const& platformIds) const;

    MCNAPI ::Bedrock::Threading::Async<::std::vector<::Social::UserLinkedAccountsInfo>>
    getLinkedAccountsFromXUIDs(::std::vector<::Social::XUID> const& xuids) const;

#if defined(LL_PLAT_A)
    MCNAPI ::HitResult& getLiquidHitResult() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) float getLoadingProgress();

#if defined(LL_PLAT_A)
    MCNAPI ::LocalPlayer* getLocalPlayer() const;

    MCNAPI ::ActorUniqueID getLocalPlayerEntityID() const;
#endif

    MCNAPI ::mce::UUID getLocalPlayerUUID();

    MCNAPI ::std::string const getMarketplaceDisabledReason() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<::StoreErrorCodes, ::std::string> const getMarketplaceDisabledReasonWithErrorCode() const;

    MCNAPI ::std::string getMarketplacePassFullPrice() const;
#endif

    MCNAPI ::std::string getMarketplacePassPrice(::std::string const& productSku, ::std::string const& caymanId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::MarketplaceServicesManager& getMarketplaceServicesManager() const;
#endif

    MCNAPI uint getMaxPlatformInvitablePlayers() const;

#if defined(LL_PLAT_A)
    MCNAPI int getMaxPlayerCount() const;
#endif

    MCNAPI uint getMaxSimRadiusInChunks() const;

    MCNAPI ::std::string getMinecraftAccountID() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getMultiplayerDisabledTextBody(::MultiplayerLockedContext context) const;

    MCNAPI ::std::string getMultiplayerDisabledTextTitle(::MultiplayerLockedContext context) const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> getMultiplayerServiceManager() const;
#endif

    MCNAPI ::std::string getNetworkInfoStringInGame() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getNetworkProtocolVersion() const;
#endif

    MCNAPI bool getNewJukeboxPopupItemText(::std::string& newText, bool& isCreative);

    MCNAPI bool getNewPopupItemText(::std::string& newText, bool& isCreative);

    MCNAPI ::std::optional<::SubscriptionOffer> getNextAvailableSubscriptionInfo() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getNumOnlineFriends() const;

    MCNAPI int getNumberOfFriendsRealms() const;

    MCNAPI int getNumberOfOwnedRealms() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> getOfferRepository() const;
#endif

    MCNAPI ::Bedrock::PubSub::Connector<
        void(::PlayerListEntry const&, ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const&)>&
    getOnPlayerListEntryRemovedConnector() const;

#if defined(LL_PLAT_A)
    MCNAPI ::IOptionRegistry& getOptions() const;
#endif

    MCNAPI ::std::shared_ptr<::WebviewInterface> getOrCreateWebviewInterface(::WebviewInterfaceType interfaceType);

#if defined(LL_PLAT_A)
    MCNAPI ::PackDownloadManager& getPackDownloadManager() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::Parties::PartySystem> getPartySystem() const;

    MCNAPI ::PersonaClient& getPersonaClient() const;

    MCNAPI ::PersonaRepository& getPersonaRepository() const;
#endif

    MCNAPI ::std::string getPlatformAppropriateSubscriptionLocString(::std::string locString, bool isForRealms) const;

    MCNAPI void
    getPlatformFriendProfiles(::std::function<void(::std::vector<::Social::PlatformUserProfileData> const&)> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getPlatformOnlineID() const;
#endif

    MCNAPI void getPlatformProfile(
        ::std::string const&                                      platformId,
        ::std::function<void(::Social::PlatformUserProfileData&)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Player const* getPlayer() const;

    MCNAPI ::LayeredAbilities* getPlayerAbilities();

    MCNAPI ::LayeredAbilities* getPlayerAbilitiesById(::ActorUniqueID& id);

    MCNAPI ::FurnaceOptions const& getPlayerBlastFurnaceOptions() const;

    MCNAPI ::std::string const& getPlayerBlastFurnaceSearchString() const;

    MCNAPI ::CommandPermissionLevel getPlayerCommandPermissionLevel() const;

    MCNAPI ::FurnaceOptions const& getPlayerFurnaceOptions() const;

    MCNAPI ::std::string const& getPlayerFurnaceSearchString() const;
#endif

    MCNAPI ::GameType getPlayerGameType() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Player* getPlayerInternal();

    MCNAPI ::InventoryOptions const& getPlayerInventoryOptions() const;

    MCNAPI ::std::string const& getPlayerInventorySearchString() const;

    MCNAPI ::PlayerMessagingService& getPlayerMessagingService() const;
#endif

    MCNAPI ::std::string getPlayerName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::FurnaceOptions const& getPlayerSmokerOptions() const;

    MCNAPI ::std::string const& getPlayerSmokerSearchString() const;
#endif

    MCNAPI short getPointerX() const;

    MCNAPI short getPointerY() const;

    MCNAPI void
    getPreferredRegions(::std::function<void(::Realms::GenericStatus, ::std::vector<::Realms::ServerRegion>)> callback);

    MCNAPI ::std::string getPriceDisclaimerText() const;

    MCNAPI ::std::pair<::std::string, bool> const getPrivilegesBlockedString(
        ::Social::PermissionCheckResult const& reason,
        ::std::string const&                   needXBLGold,
        ::std::string const&                   specificPrivilege,
        ::std::string const&                   platformRestriction,
        ::std::string const&                   noInternetConnection,
        ::std::string const&                   unknownError
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::Core::PathBuffer<::std::string>>
    getProfileImageFile(::Social::ProfileImageOptions const& options);
#endif

    MCNAPI void getProfiles(
        ::std::vector<::std::string> const&                                                   xuids,
        ::std::function<void(::std::vector<::Social::XboxLiveUserProfileData const*> const&)> batchedCollectionCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getRandomSearchTermUsingCategory(::StoreCatalogCategory const& category) const;
#endif

    MCNAPI void getRealmWorldBackupList(
        ::Realms::RealmId                                                         worldId,
        int                                                                       slotIndex,
        ::std::function<void(::Realms::GenericStatus, ::Realms::WorldBackupList)> callback
    );

    MCNAPI void getRealmsBlocklist(
        ::Realms::RealmId                                                            worldId,
        ::std::function<void(::Realms::GenericStatus, ::std::vector<::std::string>)> callback
    );

    MCNAPI void getRealmsConfigDetails(
        ::Realms::RealmId                                                    worldId,
        ::std::function<void(::Realms::GenericStatus, ::Realms::ConfigInfo)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Realms::ContentService& getRealmsContentService();
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::Service::IRealmsInviteLinksDomain> getRealmsInviteLinksDomain();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::InvitesService> getRealmsInvitesService();

    MCNAPI void getRealmsMembers(
        ::Realms::RealmId                                                               worldId,
        ::std::function<void(::Realms::GenericStatus, ::std::vector<::Realms::Player>)> callback
    );

    MCNAPI void
    getRealmsOnlinePlayers(::std::function<void(::Realms::GenericStatus, ::std::vector<::Realms::World>)> callback);

#if defined(LL_PLAT_A)
    MCNAPI bool getRealmsShowFriendInvitesOnly() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::SubscriptionService> getRealmsSubscriptionService();
#endif

    MCNAPI void getRealmsWorld(
        ::Realms::RealmId                                               worldId,
        ::std::function<void(::Realms::GenericStatus, ::Realms::World)> callback,
        bool                                                            userWaiting
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::Realms::WorldCache> getRealmsWorldCache();
#endif

    MCNAPI ::Realms::World getRealmsWorldContextWorld() const;

    MCNAPI float getResourcePackDownloadProgress(::std::string& message) const;

#if defined(LL_PLAT_A)
    MCNAPI ::LoadingState getResourcePackDownloadingState() const;

    MCNAPI ::std::string getResourcePackProgress() const;

    MCNAPI ::IResourcePackRepository& getResourcePackRepository() const;

    MCNAPI ::ISceneFactory& getSceneFactory() const;

    MCNAPI uint getSceneId() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> getSceneStack() const;

    MCNAPI ::ScreenContext getScreenContext_DEPRECATED_DO_NOT_USE(float const a);
#endif

    MCNAPI ::std::string getScreenName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ui::ScreenTechStackSelector& getScreenTechStackSelector();
#endif

    MCNAPI ::std::string getScreenTelemetry() const;

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerInventorySlotData getSelectedSlot();
#endif

    MCNAPI ::std::string const& getServerSettingsData();

    MCNAPI uint getServerSettingsId();

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::SDL::SessionConfig const> getServiceSessionConfig() const;

    MCNAPI ::ServicesManager& getServicesManager() const;

    MCNAPI ::std::string const& getServicesManagerConfigId() const;

    MCNAPI ::std::string getServicesManagerErrorStatusCodeString() const;

    MCNAPI ::std::vector<::StoreFilter::FilterCollectionInfo> const& getSessionConfigFilterCollections() const;
#endif

    MCNAPI ::std::string getSessionConfigKnownPageKeyValue(::std::string const& pageId) const;

    MCNAPI bool getSimPaused() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::SkinRepository> getSkinRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::SoundEngine> getSoundEngine() const;

    MCNAPI ::SplitScreenInfo getSplitScreenInfo() const;

    MCNAPI bool getSplitscreenJoinPromptVisible() const;
#endif

    MCNAPI ::std::string getSplitscreenJoinText() const;

    MCNAPI ::StoreContentSources getStoreContentSources() const;

    MCNAPI ::std::string getStoreDocumentId() const;

    MCNAPI bool getStoreHasMarketplacePassProducts() const;

    MCNAPI bool getStoreHasRealmsProducts() const;

    MCNAPI ::std::string getStoreId() const;

    MCNAPI ::std::optional<::SubscriptionOffer> getSubscriptionFullPriceInfo() const;

    MCNAPI ::std::string getTermsOfUseHyperlink() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TextToIconMapper> getTextToIconMapper();

    MCNAPI void getThirdPartyDisplayPicture(
        ::std::string const&                       playerId,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       isLocal
    );

    MCNAPI void getThirdPartyDisplayPictures(
        ::std::vector<::std::string> const&                              playerIds,
        ::std::function<void(::std::string const&, ::Core::Path const&)> callback
    );

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> getThirdPartyServerRepository();
#endif

    MCNAPI bool getTipText(::std::string& text);

#if defined(LL_PLAT_A)
    MCNAPI ::ToastManager& getToastManager();
#endif

    MCNAPI uint64 getTotalHardwareThreadsCount() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TrialManager> getTrialManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository> getUIDefRepo();

    MCNAPI ::OreUI::Router& getUIRouter();
#endif

    MCNAPI bool getUnfulfilledEduPurchase(::EduPurchaseDetails& details);

#if defined(LL_PLAT_A)
    MCNAPI ::GameType getUnmappedPlayerGameType() const;

    MCNAPI ::std::vector<::std::shared_ptr<::SDL::ScreenLayoutQuery>> const& getUpsellLayoutList() const;

    MCNAPI uint getUserId() const;
#endif

    MCNAPI void getUserMemberOfWorldsCount(::std::function<void(::Realms::GenericStatus, bool)> callback);

    MCNAPI ::Social::XboxLiveUserProfileData const& getUserProfileDataByXuid(::std::string const& xuid);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::Social::XboxLiveUserProfileData>
    getUserProfileDataByXuidAsync(::std::string const& xuid);
#endif

    MCNAPI ::std::string getVersionString() const;

    MCNAPI ::std::shared_ptr<::WebviewInterface> getWebviewInterface(::WebviewInterfaceType interfaceType);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getWorldConverterDevVersionNumberString() const;

    MCNAPI ::std::string getWorldConverterDevelopmentVersionString() const;
#endif

    MCNAPI void getWorldFromLink(
        ::std::string                                                                          realmInvite,
        ::std::function<void(::Realms::GenericStatus, ::Json::Value const&&, ::Realms::World)> callback
    );

    MCNAPI ::LoadingState getWorldLoadingState() const;

    MCNAPI ::std::vector<::Social::XboxLiveUserProfileData const*> const& getXboxLiveFriends() const;

    MCNAPI ::std::vector<::std::string> getXuidsInLobby() const;

    MCNAPI ::PurchaseResult goToExternalPlatformOffer(
        ::std::string const&             offerId,
        ::std::function<void(bool)>      finishedExternalCoinPurchase,
        ::std::function<void(bool, int)> boughtEnoughCoinsCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void grabMouse();

    MCNAPI void handleHideGUIButtonPress();

    MCNAPI void handleHidePaperDollButtonPress();

    MCNAPI void handleHideToolTipsButtonPress();

    MCNAPI bool hasActiveToast() const;

    MCNAPI bool hasCustomTrialConversionScreen() const;

    MCNAPI bool hasExternalCoinPurchases() const;

    MCNAPI bool hasInputDevice() const;
#endif

    MCNAPI bool hasInteractButton() const;

    MCNAPI bool hasLocalDeviceEntitlements() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasLocalPlayer() const;
#endif

    MCNAPI bool hasPlatformIcons() const;

    MCNAPI bool hasPlatformInvites() const;

    MCNAPI bool hasPlatformProfileCards() const;

#if defined(LL_PLAT_A)
    MCNAPI void initCodebuilderView();
#endif

    MCNAPI void initializeRealmsWorld(
        ::Realms::RealmId                                                       worldId,
        ::std::string const&                                                    name,
        ::std::string const&                                                    description,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );

#if defined(LL_PLAT_C)
    MCNAPI void invitePlayers(::std::vector<::std::string> const& uids, ::Social::MultiplayerServiceIdentifier service);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    invitePlayers(::std::vector<::std::string> const& uids, ::Social::MultiplayerServiceIdentifier const service);

    MCNAPI ::Social::PermissionCheckResult isAddFriendAllowed() const;

    MCNAPI bool isAnyDlcDownloadingOrImportingExceptSkinPacks(::std::vector<::std::string> const& productIds) const;
#endif

    MCNAPI bool isBanned() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isChromebook() const;
#endif

    MCNAPI bool const isCodeBuilderEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isConfigurableRealmEnvironment() const;

    MCNAPI bool isControllerConnected() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool isCreative() const;

    MCNAPI bool isCrossPlatformPlayEnabled() const;

    MCNAPI bool isDesktop() const;

    MCNAPI bool isDeviceBeingSunset() const;

    MCNAPI bool isDeviceSunset() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isDisconnectedFromNSO() const;

    MCNAPI bool isDisconnectedFromPSN() const;

    MCNAPI bool isEditorEnabledOrPlaytesting() const;
#endif

    MCNAPI bool isEditorModeEnabled() const;

    MCNAPI bool isEditorPlayer() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEditorProjectWorld() const;
#endif

    MCNAPI bool isEduDemo();

    MCNAPI bool isEduMode() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEligibleForPauseFeature() const;
#endif

    MCNAPI bool isFeatureEnabled(::MinecraftGameFeatures feature) const;

    MCNAPI bool isFriendsDrawerEnabled(::MinecraftScreenModel::FriendsDrawerLocation location) const;

    MCNAPI bool isGameModeEnabled(::GameType game) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isGameTipsEnabled();

    MCNAPI bool isGamepadCursorEnabled() const;

    MCNAPI bool isHostingLocalDedicatedServer() const;
#endif

    MCNAPI bool isHotbarOnlyTouch() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isImageRepositoryReady() const;

    MCNAPI bool isInControlCustomization() const;

    MCNAPI bool isInMultiplayerGame() const;

    MCNAPI bool isInputModeGamepad() const;

    MCNAPI bool isInputModeMouse() const;

    MCNAPI bool isInputModeTouch() const;
#endif

    MCNAPI bool isInternetAvailable() const;

#if defined(LL_PLAT_C)
    MCNAPI bool isInviteEnabled(::Social::MultiplayerServiceIdentifier serviceIdentifier) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isInviteEnabled(::Social::MultiplayerServiceIdentifier const serviceIdentifier) const;

    MCNAPI bool isKeyboardActive() const;
#endif

    MCNAPI bool isLANAllowed() const;

    MCNAPI bool isLANAvailable() const;

    MCNAPI bool isLeftHanded() const;

    MCNAPI bool isLevelLoadingProgressScreen();

#if defined(LL_PLAT_A)
    MCNAPI bool const isLevelValid() const;

    MCNAPI bool isMarketplaceDisabled() const;

    MCNAPI bool isMultiPlayerClient() const;

    MCNAPI ::Social::PermissionCheckResult isMultiplayerAllowed() const;
#endif

    MCNAPI bool isMultiplayerFeatureAllowed() const;

    MCNAPI bool isMuteChat();

    MCNAPI bool isNetworkAllowed() const;

    MCNAPI bool isNetworkAvailable() const;

    MCNAPI bool isOnSceneStack(::std::string_view screenName);

#if defined(LL_PLAT_A)
    MCNAPI bool isOperator() const;

    MCNAPI bool isPersonaAppearanceLoading(int const slot) const;

    MCNAPI bool isPersonaInitialized() const;
#endif

    MCNAPI bool isPlatformConsole() const;

    MCNAPI bool isPlatformInviteEnabled() const;

    MCNAPI bool isPlatformNX() const;

    MCNAPI bool isPlatformSony() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPlatformStoreIconVisible() const;
#endif

    MCNAPI bool isPlatformThirdPartyConsole() const;

    MCNAPI bool isPlayFabNsaLinkingFeatureEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPlayerHosting(::ActorUniqueID const& id);

    MCNAPI bool isPlayerValid();

    MCNAPI bool isPreGame() const;
#endif

    MCNAPI bool isPremiumOwnedMissing(::PackIdVersion const& id, ::ContentIdentity const& contentIdentity) const;

    MCNAPI bool isPremiumPlatformAccessRequired() const;

    MCNAPI bool isPremiumPlatformAccessRequiredForMatchmaking() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPrimaryClient() const;

    MCNAPI bool isPrimaryLevelCrossPlatformMultiplayer() const;

    MCNAPI bool isPrimaryLevelMultiplayer() const;
#endif

    MCNAPI bool isRealmLevel() const;

    MCNAPI bool isRealmOwner() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRealmsCommerceV2Enabled() const;

    MCNAPI bool isRealmsCompatibilityCheckComplete() const;
#endif

    MCNAPI bool isRealmsEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRealmsInitialized() const;
#endif

    MCNAPI bool isResourceLoadingFinished() const;

    MCNAPI bool isRiding() const;

#if defined(LL_PLAT_C)
    MCNAPI bool isServiceMultiplayerEnabled(::Social::MultiplayerServiceIdentifier serviceID) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isServiceMultiplayerEnabled(::Social::MultiplayerServiceIdentifier const serviceID) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool isServiceMultiplayerSupported(::Social::MultiplayerServiceIdentifier serviceID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isServiceMultiplayerSupported(::Social::MultiplayerServiceIdentifier const serviceID);

    MCNAPI bool isServicesManagerReady() const;

    MCNAPI bool isSessionConfigInProgress() const;

    MCNAPI bool isSessionConfigReady() const;

    MCNAPI bool isSessionConfigRetrievalDelayed() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool isSessionInfoValid(::Social::MultiplayerServiceIdentifier serviceID) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isSessionInfoValid(::Social::MultiplayerServiceIdentifier const serviceID) const;
#endif

    MCNAPI bool isSignInInProgress() const;

    MCNAPI bool isSignedInToAdhoc() const;

    MCNAPI bool isSignedInToNSO() const;

    MCNAPI bool isSignedInToPSN() const;

    MCNAPI bool isSignedInToPlayfab() const;

    MCNAPI bool isSignedInToXBL() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isSneaking() const;

    MCNAPI bool isSony() const;

    MCNAPI bool isSpectator() const;

    MCNAPI bool isSplitScreen();

    MCNAPI bool isStartingGame() const;
#endif

    MCNAPI bool isSwitchTrialsEnabled(bool isForRealms) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isTouchEnabled() const;
#endif

    MCNAPI bool isUILoadingDone() const;

    MCNAPI bool isUITTSEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isUnableToShowXBLLogo() const;

    MCNAPI bool isUserAnonymous() const;

    MCNAPI bool isUserBanned() const;
#endif

    MCNAPI bool isUserConnectedToPlatform() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Social::PermissionCheckResult isUserGeneratedContentAllowed() const;

    MCNAPI bool isUserWaitingForPlatformConnection() const;
#endif

    MCNAPI bool isUsingUnifiedJoinRealmFlow() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isValidCrossPlatformSkin(bool valueIfNull) const;
#endif

    MCNAPI bool isValidRealmName(::std::string name);

#if defined(LL_PLAT_A)
    MCNAPI bool isWorldActive() const;

    MCNAPI bool isWorldTransferInProgress() const;

    MCNAPI bool isXboxLiveSupportedOnThisPlatform() const;
#endif

    MCNAPI void joinEduDiscoveredWorld();

#if defined(LL_PLAT_A)
    MCNAPI void joinRealmFromInvite(::Realms::World world);

    MCNAPI void joinRealmsGame(::Realms::World const& realm, ::Social::GameConnectionInfo const& gameConnection);
#endif

    MCNAPI void joinRealmsWorld(
        ::Realms::World                                                  world,
        ::std::function<void(::Social::GameConnectionInfo const&, bool)> successCallback,
        ::std::function<void(::Realms::GenericStatus, ::RealmsAPI::JoinStatus, ::Realms::FailureReason)> failCallback,
        ::std::function<void(int)>                                                                       retryCallback,
        ::IMinecraftEventing::RealmConnectionFlow                        realmConnectionFlow,
        ::std::function<void(::IMinecraftEventing::RealmConnectionFlow)> broadcastConnectionEventRealmsRequestFunction,
        ::std::function<void(::IMinecraftEventing::RealmConnectionFlow, ::Bedrock::Http::StatusCode)>
            broadcastConnectionEventRealmsResponseFunction
    );

    MCNAPI void launchEduUri(::std::string const& baseUrl);

    MCNAPI void launchFeedbackHelpUri();

#if defined(LL_PLAT_A)
    MCNAPI void launchGooglePlaySubscriptions();
#endif

    MCNAPI bool launchManageSubscriptions();

    MCNAPI bool launchStoreForClientUpdates();

    MCNAPI void launchUri(::std::string const& uri);

    MCNAPI void launchUserGeneratedUri(::std::string const& uri, ::UserGeneratedUriSource source, bool recordEvent);

    MCNAPI void leaveRealmsWorld(::Realms::RealmId worldId, ::std::function<void(::Realms::GenericStatus)> callback);

    MCNAPI void
    listRealmsInvites(::std::function<void(::Realms::GenericStatus, ::std::vector<::Invites::Invite>)> callback);

    MCNAPI void loadStoreDataDrivenScreenFromSidebar(::StoreDataDrivenScreenParams& params);

    MCNAPI void makeBackupOfLevel(::LevelSummary const& editedLevel);

    MCNAPI bool multiplayerLostConnectionToSignalingService() const;

    MCNAPI bool multiplayerRequiresUGCEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI void navigateToActiveDirectoryLogin(bool displaySignIn, ::LastClickedSource lastClickedSource);

    MCNAPI void navigateToActiveDirectoryModal(::ActiveDirectoryModalArgs const& args);

    MCNAPI void navigateToAddEditExternalServerScreen(int id);

    MCNAPI void navigateToAdhocInProgressScreen(bool const enableAdhoc);
#endif

    MCNAPI void navigateToControlCustomizationScreen();

    MCNAPI void navigateToCreditsScreen(::CreditsType contentType, ::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToCustomTemplatesScreen(::std::vector<::WorldTemplateInfo> const& customTemplates);

    MCNAPI void navigateToDayOneExperienceScreen();

    MCNAPI void navigateToDeleteAccountScreen();
#endif

    MCNAPI void navigateToDeleteProgressScreen(
        ::std::string const&                                  uniqueEventName,
        ::IContentManager&                                    contentManager,
        ::std::vector<::std::shared_ptr<::ContentItem const>> itemsToDelete
    );

    MCNAPI void navigateToDevConsole();

    MCNAPI void navigateToDisabledSkinScreen(bool twoButtonWithCallback, ::std::function<void()> callback);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToDisconnectScreen(::Connection::DisconnectFailReason reason);
#endif

    MCNAPI void navigateToEduHomeScreen();

#if defined(LL_PLAT_A)
    MCNAPI void navigateToEncyclopediaScreen(::EncyclopediaTopicIndex startTopicIndex);
#endif

    MCNAPI void navigateToFeedScreen(::Realms::World const& world);

    MCNAPI void navigateToFeedbackPopup();

#if defined(LL_PLAT_A)
    MCNAPI void navigateToHowToPlayScreen(::HowToPlayTopicIndex startTopicIndex);

    MCNAPI void navigateToIPSafetyDialogScreen(int externalServerId);
#endif

    MCNAPI void navigateToInviteScreen();

#if defined(LL_PLAT_A)
    MCNAPI void navigateToLessonCompleteScreen(::IMinecraftEventing::LessonCompleteDialogEntryPoint const entryPoint);
#endif

    MCNAPI void navigateToModalProgressScreen(
        ::std::string const&                 uniqueEventName,
        ::std::unique_ptr<::ProgressHandler> progressHandler,
        bool                                 forceRenderBelow,
        ::std::string const&                 screenNameOverride,
        bool                                 isCancellable
    );

#if defined(LL_PLAT_A)
    MCNAPI void navigateToOnlineSafetyDialogScreen(::OnlineSafetyProgressHandler& handler);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void navigateToOptionsScreen(
        ::SettingsTabIndex   startingTabIndex,
        bool                 navToMenuOnExit,
        bool                 maintainOldFocus,
        ::std::string const& initialPackId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void navigateToOptionsScreen(
        ::SettingsTabIndex   startingTabIndex,
        bool                 navToMenuOnExit,
        bool const           maintainOldFocus,
        ::std::string const& initialPackId
    );

    MCNAPI void navigateToPermissionsScreen(::ActorUniqueID defaultPlayerId);
#endif

    MCNAPI void navigateToPlatformNetworkConnectConfirmationScreen(::std::function<void(bool)> callback);

    MCNAPI void navigateToPlatformSplitScreenConnectConfirmationScreen(::std::function<void(bool)> callback);

    MCNAPI void navigateToPlatformStoreConnectConfirmationScreen(::std::function<void(bool)> callback);

    MCNAPI void navigateToRealmsHubScreen(::Realms::World const& world);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToRealmsInviteLinkSettingScreen(
        ::Realms::World const&      world,
        ::Realms::InviteLink const& link,
        ::SettingsTabIndex          initialTab
    );

    MCNAPI void navigateToRealmsInviteLinksScreen(::Realms::World const& world);
#endif

    MCNAPI void navigateToRealmsManageMembersScreen(::Realms::World const& world);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToRealmsPackErrorsScreen();
#endif

    MCNAPI void navigateToRealmsPlanPicker();

    MCNAPI void navigateToRealmsStoriesShareLinkModal(::Realms::World const& world);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToRealmsTimelineRequiredDisconnectScreen(int64 realmId);

    MCNAPI void navigateToSafeZoneScreen();

    MCNAPI void navigateToScreenshotScreen();
#endif

    MCNAPI void navigateToSelectWorldPopup(
        ::std::function<
            void(::SelectWorldResult, ::optional_ref<::LevelSummary const>, ::optional_ref<::Realms::World const>)>
            callback
    );

    MCNAPI void navigateToSignInErrorScreen(::std::string errorMessage, ::std::function<void()> onDismiss);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToStartScreen();
#endif

    MCNAPI void navigateToStoreHomeScreen(::std::string const& title);

    MCNAPI void navigateToStoreRatingScreen();

#if defined(LL_PLAT_A)
    MCNAPI void navigateToTTSErrorScreen();

    MCNAPI void navigateToTabbedUpsellScreen(::TabbedUpsellScreenDefaultTab tab);

    MCNAPI void navigateToTokenFAQScreen();

    MCNAPI void navigateToTokenPopupScreen();

    MCNAPI void navigateToTrialConversionScreen();
#endif

    MCNAPI void navigateToUpdateWorldHeightScreen(::std::function<void(bool)> startWorldCallback);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToVersionUpdateScreen(::UpdateVersionScreenContext context);
#endif

    MCNAPI void navigateToWorldRecoveryScreen(::std::function<void()> successCallback);

    MCNAPI bool needPlatformConnectionBeforeXBLSignIn() const;

    MCNAPI bool needPlatformConnectionForMultiplayer() const;

    MCNAPI bool needPlatformConnectionForSplitScreenMultiplayer() const;

#if defined(LL_PLAT_A)
    MCNAPI bool needToRefreshPendingInvites() const;

    MCNAPI void onGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void onWorldLoadPerformanceProgressHandlersComplete();
#endif

    MCNAPI void openBannedModal();

    MCNAPI void openRealmsWorld(
        ::Realms::RealmId                              worldId,
        ::std::function<void(::Realms::GenericStatus)> callback,
        ::std::function<void(int)>                     retryCallback
    );

    MCNAPI bool openingExternalResourceSuspendsApp() const;

    MCNAPI void pickFile(::std::shared_ptr<::FilePickerSettings> settings) const;

#if defined(LL_PLAT_A)
    MCNAPI void playUI(::std::string const& name, float volume, float pitch);

    MCNAPI void precacheGameplayScreens();

    MCNAPI void precacheOreUIGameplayViews();
#endif

    MCNAPI void printResourceLoadManagerRunningTasks() const;

    MCNAPI bool purchaseEduLicense(::std::unique_ptr<::TransactionContext> context);

#if defined(LL_PLAT_A)
    MCNAPI void
    purchaseGame(::std::function<void()> trialUpgradeErrorCallback, ::TrialUpgradePurchaseTier const purchaseTier);
#endif

    MCNAPI void purchasePreview(::StorePreviewVersion previewVersion) const;

#if defined(LL_PLAT_A)
    MCNAPI void pushToast(::ToastMessage message);
#endif

    MCNAPI void quit(::std::string const& src, ::std::string const& reason);

#if defined(LL_PLAT_A)
    MCNAPI void quitStoreRatingScreen();

    MCNAPI ::RealmsAPI::Compatibility realmsCompatibility() const;
#endif

    MCNAPI void rebindKeys();

    MCNAPI void rebuildPlayScreenMenuStack();

#if defined(LL_PLAT_A)
    MCNAPI void recordWorldLoadPerformanceProgressHandlerTime(::std::string const& handlerName, float durationMs);

    MCNAPI void recordWorldLoadWallTimes(::Json::Value&& timings, float totalInMs);
#endif

    MCNAPI void
    refreshCurrentRealmWorldInfo(::std::function<void(::Realms::GenericStatus, ::Realms::World const&)> callback);

    MCNAPI void registerServicesManagerSetupCallback(::std::function<void()> callbackToRegister);

    MCNAPI void rejectRealmsInvite(::Invites::InviteId invite, ::std::function<void(::Realms::GenericStatus)> callback);

    MCNAPI void removeExternalServer(int id);

    MCNAPI void removeFromRealmsBlocklist(
        ::Realms::RealmId                              worldId,
        ::std::string const&                           xuid,
        ::std::function<void(::Realms::GenericStatus)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void requestClientLeaveGame(bool switchScreen, bool sync);

    MCNAPI void requestDefaultPermissions(::PlayerPermissionLevel playerPermissions);
#endif

    MCNAPI ::std::shared_ptr<::FileDataRequest> requestImageFromUrl(
        ::std::string const&                                                        imageUrl,
        ::std::function<void(::Bedrock::Http::Status, ::Core::Path const&, uint64)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void requestPlayerPermissions(::LayeredAbilities const& abilities, ::ActorUniqueID playerId);

    MCNAPI void requestServerSettings();
#endif

    MCNAPI bool requiresNetworkOutageMessaging() const;

    MCNAPI bool requiresXBLSigninToPlay() const;

    MCNAPI void resetActiveDirectoryAuthenticationState();

#if defined(LL_PLAT_A)
    MCNAPI void resetInput();
#endif

    MCNAPI void resetRealmsWorld(
        ::Realms::RealmId                              worldId,
        ::std::function<void(::Realms::GenericStatus)> callback,
        ::std::function<void(int)>                     retryCallback
    );

    MCNAPI void resetRealmsWorldContext();

    MCNAPI void resetResourceLoadManagerRepeatedHitCount();

#if defined(LL_PLAT_A)
    MCNAPI void retryActiveDirectoryCheck();
#endif

    MCNAPI void saveEduReceipt(::std::string const& receipt, ::std::function<void(bool)> const& callback);

    MCNAPI void saveLevelData(::std::string const& levelId, ::LevelData const& data);

#if defined(LL_PLAT_A)
    MCNAPI void savePlayerBlastFurnaceOptions(::FurnaceLeftTabIndex leftTab, bool filtering, ::FurnaceLayout layout);

    MCNAPI void savePlayerBlastFurnaceSearchString(::std::string const& searchString);

    MCNAPI void savePlayerFurnaceOptions(::FurnaceLeftTabIndex leftTab, bool filtering, ::FurnaceLayout layout);

    MCNAPI void savePlayerFurnaceSearchString(::std::string const& searchString);

    MCNAPI void savePlayerInventoryOptions(
        ::InventoryLeftTabIndex  leftTab,
        ::InventoryRightTabIndex rightTab,
        bool                     filtering,
        ::InventoryLayout        layoutInv,
        ::InventoryLayout        layoutCraft
    );

    MCNAPI void savePlayerInventorySearchString(::std::string const& inventorySearchString);

    MCNAPI void savePlayerSmokerOptions(::FurnaceLeftTabIndex leftTab, bool filtering, ::FurnaceLayout layout);

    MCNAPI void savePlayerSmokerSearchString(::std::string const& searchString);
#endif

    MCNAPI void scheduleCheckUserStorageAsync();

#if defined(LL_PLAT_A)
    MCNAPI bool screenPrecacheInProgress();
#endif

    MCNAPI void selectSlot(int slot, ::ContainerID containerId);

    MCNAPI void sendDevConsoleMessage(::std::string const& message);

#if defined(LL_PLAT_A)
    MCNAPI void
    sendPlayerSkin(::persona::ProfileType const personaProfile, ::std::string const& oldSkinName, bool isClassicSkin);
#endif

    MCNAPI void sendPurchaseReceiptsToServer();

#if defined(LL_PLAT_A)
    MCNAPI void sendSetDefaultGameTypePacket(::GameType gameType);

    MCNAPI void sendSetDifficultyPacket(::SharedTypes::Legacy::Difficulty value);
#endif

    MCNAPI void sendSettingsCommandPacket(::std::string const& command, bool supressOutput);

#if defined(LL_PLAT_A)
    MCNAPI void sendTemplateOptionsUnlockPacket();
#endif

    MCNAPI void sendTrialWelcomeMessage();

    MCNAPI bool serverPermissionOpenChat() const;

    MCNAPI void setActiveDirectoryAuthenticationOfferPurchase();

    MCNAPI void setActiveDirectoryAuthenticationStateComplete();

    MCNAPI void setActiveDirectoryDemoVersion();

    MCNAPI void setActiveDirectoryEulaAccepted();

    MCNAPI void setActiveSlot(
        ::Realms::RealmId                                                       worldId,
        int                                                                     slotIndex,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void setClipboardData(::std::string const& content) const;
#endif

    MCNAPI void setClubProfile(::Clubs::ClubModel const& model, ::std::function<void(::Clubs::GenericStatus)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void setCubemapRotationPaused(bool paused) const;

    MCNAPI void setCursorSelectedItemGroup(::ItemGroup const& itemGroup);
#endif

    MCNAPI void setDefaultPermissionsRealms(
        ::Realms::RealmId                              worldId,
        ::PlayerPermissionLevel const&                 permission,
        ::std::function<void(::Realms::GenericStatus)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void setGraphicsMode(int mode);

    MCNAPI void setInputBindingMode(::InputBindingMode mode);
#endif

    MCNAPI void setIsCheckoutInProgress(bool isCheckoutInProgress);

#if defined(LL_PLAT_A)
    MCNAPI void setIsDirty(bool IsDirty);
#endif

    MCNAPI void setIsInGameBrowsing(bool isInGameBrowsing);

    MCNAPI void setLanguage();

    MCNAPI void setLastSelectedSlot(int slot, ::ContainerID containerId);

#if defined(LL_PLAT_A)
    MCNAPI void setNumberOfFriendsRealms(int number);
#endif

    MCNAPI void setNumberOfOwnedRealms(int number);

#if defined(LL_PLAT_A)
    MCNAPI void setOpenControllerDisconnectScreen(bool openDisconnectScreen);

    MCNAPI void setPlayerGameType(::GameType const& gameType);

    MCNAPI void setRealmsShowFriendInvitesOnly(bool option);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setRealmsWorldInfo(
        ::Realms::World                                                         world,
        int                                                                     difficulty,
        bool                                                                    allowCheats,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRealmsWorldInfo(
        ::Realms::World                                                         world,
        int const                                                               difficulty,
        bool const                                                              allowCheats,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );

    MCNAPI void setRefreshPendingInvites(bool flag);
#endif

    MCNAPI void setShareData(::std::string shareTitle, ::std::string shareText, ::std::string shareUri);

    MCNAPI void setSimPaused(bool paused);

#if defined(LL_PLAT_A)
    MCNAPI void setStoreDocumentId(::std::string const& documentId);

    MCNAPI void setSuspendDirectionalInput(bool suspendDirectionalInput);

    MCNAPI void setSuspendInput(bool suspendInput);
#endif

    MCNAPI void setTextBoxBackend(::std::string const& str);

    MCNAPI void setTexturePacksRequired(
        ::Realms::RealmId                                                       worldId,
        bool const&                                                             texturePacksRequired,
        ::std::function<void(::Realms::GenericStatus, ::Realms::FailureReason)> callback
    );

    MCNAPI void setTrialABTest(::PropertyBag* abTests);

    MCNAPI void setUserPermissionRealms(
        ::Realms::RealmId                              worldId,
        ::std::string const&                           xuid,
        ::PlayerPermissionLevel const&                 permission,
        ::std::function<void(::Realms::GenericStatus)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void setValidScreenshot(::PhotoStorageContainer const& container, ::std::string const& screenshotName);

    MCNAPI bool shouldFireLayoutAndImageTelemetry() const;
#endif

    MCNAPI bool shouldShowFailRealmsPurchaseFulfillmentToggle() const;

    MCNAPI bool shouldShowThirdPartyDisconnected() const;

#if defined(LL_PLAT_A)
    MCNAPI bool shouldShowThirdPartySignIn() const;
#endif

    MCNAPI bool shouldShowVersionUpdateScreen();

#if defined(LL_PLAT_A)
    MCNAPI void showExternalLinkModalDialogPopup(
        ::std::string const&           title,
        ::std::string const&           externalLink,
        ::std::string const&           message,
        ::std::string const&           goToPageText,
        ::std::string const&           secondButton,
        ::std::function<void()> const& callback
    );
#endif

    MCNAPI void showFriendFinder(::std::function<void()> callback);

    MCNAPI void showPlatformEmptyStoreDialog(::std::function<void(bool)>&& callback);

#if defined(LL_PLAT_A)
    MCNAPI void showPlayerProfile(::std::string const& xuid, ::std::string const& platformId);
#endif

    MCNAPI void showShareUI();

    MCNAPI bool showSignInButton() const;

#if defined(LL_PLAT_A)
    MCNAPI void showStoreFeaturesDisabledWhenSignedOutScreen();

    MCNAPI void showUserSettings();
#endif

    MCNAPI void signIn(
        ::std::function<void()>                                    connectionCompleteCallback,
        ::Social::IdentitySignInTrigger                            signInTrigger,
        ::std::string const&                                       signInSource,
        ::std::function<void(::Social::MultiIdentitySigninResult)> signInCompleteCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void signOut();
#endif

    MCNAPI void signOut(::std::function<void(::Identity::SignOutResult)> callback);

    MCNAPI void silentSignin(
        ::Social::IdentitySignInTrigger                            signInTrigger,
        ::std::string const&                                       signInSource,
        ::std::function<void(::Social::MultiIdentitySigninResult)> callback
    );

    MCNAPI void startActiveDirectoryEduDemo();

    MCNAPI void startExternalNetworkWorld(::std::string const& serverName, ::std::string const& ipAddress, int port);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void startLocalServerAsync(::std::string const& levelId, ::std::string levelName, ::LevelSettings const& settings);

    MCNAPI void startLocalServerAsync(::LevelSummary const& levelSummary, ::LevelSettings const& levelSettings);

    MCNAPI void stopWebviewInterface(::WebviewInterfaceType interfaceType);

    MCNAPI bool supports3DExport() const;

    MCNAPI bool supports3rdPartyServers() const;

#if defined(LL_PLAT_A)
    MCNAPI bool supportsClipboardSet() const;
#endif

    MCNAPI bool supportsGamepad() const;

    MCNAPI bool supportsKeyboardMouse() const;

#if defined(LL_PLAT_A)
    MCNAPI bool supportsLegacyWorlds() const;
#endif

    MCNAPI bool supportsMSAA() const;

    MCNAPI bool supportsShare();

#if defined(LL_PLAT_A)
    MCNAPI bool supportsTTSLanguage(::std::string const& languageCode) const;
#endif

    MCNAPI bool supportsTouch() const;

    MCNAPI ::Bedrock::Threading::Async<::Core::PathBuffer<::std::string>> takeScreenshotForUploading();

    MCNAPI void travelToPartyDestination();

#if defined(LL_PLAT_A)
    MCNAPI void triggerBoardTextUpdatedTelemetry(::ChalkboardBlockActor& board);

    MCNAPI void triggerContentShared(
        ::std::string const&                   productId,
        ::std::string const&                   url,
        ::IMinecraftEventing::ShareMode const& mode
    );
#endif

    MCNAPI void triggerNpcUpdateTelemetry(::Actor& npcOwner);

#if defined(LL_PLAT_A)
    MCNAPI void triggerPortfolioExportedTelemetry(int photoCount, int captionCount);

    MCNAPI void triggerRealmMemberlistCleared(::Realms::RealmId const& worldId, int const numberOfUsersRemoved);

    MCNAPI void triggerRealmShared(
        ::std::string const&                   url,
        ::IMinecraftEventing::ShareMode const& mode,
        ::Realms::RealmId const&               worldId
    );

    MCNAPI void triggerRealmUrlGenerated(::std::string const& url, ::Realms::RealmId const& worldId);

    MCNAPI void triggerWorldExportedTelemetry(int64 seed, uint64 size);

    MCNAPI ::ScopedCPUBoost tryEnableCPUBoost();
#endif

    MCNAPI bool tryNavigateToXblImmediateSignInScreen_DEPRECATED(
        ::std::string const&    signInSource,
        ::std::function<void()> callBackAfterSignIn,
        ::std::function<void()> callBackAfterCancel
    );

    MCNAPI bool updateEduServicePackSystem() const;

    MCNAPI void updateRealmsAllowList(
        ::Realms::RealmId                                               worldId,
        ::std::string const&                                            currentUserXuid,
        ::std::map<::std::string, ::RealmsAPI::InviteAction>            xuidList,
        ::std::function<void(::Realms::GenericStatus, ::Realms::World)> callback
    );

    MCNAPI void updateRealmsConfig(
        ::Realms::RealmId                                             worldId,
        ::std::string const&                                          versionRef,
        ::std::function<void(::Realms::GenericStatus, ::std::string)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void updateRealmsTrialAvailable(::std::function<void(::Realms::GenericStatus)> callback);
#endif

    MCNAPI bool usePlatformProfilePicturesOnly() const;

#if defined(LL_PLAT_A)
    MCNAPI void verifySkinApproval(
        ::std::function<void(::std::string)> const& notApprovedCallback,
        ::std::function<void()> const&              approvedCallback
    ) const;

    MCNAPI void waitingResourcePackConfimation();
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool wasSessionCreated(::Social::MultiplayerServiceIdentifier serviceID) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool wasSessionCreated(::Social::MultiplayerServiceIdentifier const serviceID) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftScreenModel& operator=(MinecraftScreenModel const&);
    MinecraftScreenModel();
    MinecraftScreenModel(MinecraftScreenModel const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static uint& mSceneInstanceCounter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftScreenModelContext context);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $prepareToNavigateToGamePlayScreen();

    MCNAPI void $navigateToGamePlayScreen();

    MCNAPI bool $tryNavigateToProfileScreen();

    MCNAPI bool $tryNavigateToSafeZoneScreenOnFirstSignin();

    MCNAPI void
    $navigateToStoreDataDrivenScreen(::StoreDataDrivenScreenParams const& params, bool forceDisableProgressScreen);

    MCNAPI bool $leaveScreen(::std::string expectedScreenName, bool onlyThis);

#if defined(LL_PLAT_C)
    MCNAPI void $popScreensBackTo(::ui::SceneType sceneType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $popScreensBackTo(::ui::SceneType const sceneType);
#endif

    MCNAPI bool $isLeaveGameDone() const;

    MCNAPI void $requestLeaveGame(bool switchScreen, bool sync);

    MCNAPI void $destroyGame();

    MCNAPI bool $isInGame() const;

    MCNAPI bool $isSelectedSkinInitialized() const;

    MCNAPI ::SubClientId $getSubClientId() const;

    MCNAPI bool $platformTTSExists() const;

    MCNAPI ::IDlcBatchModel& $getDlcBatchModel(::std::vector<::DlcId> const& dlcIds);

    MCNAPI ::IDlcBatchModel& $getDlcBatchModel(::std::vector<::std::string> const& productIds);

    MCNAPI ::IDlcBatchModel& $getDlcBatchModel(::std::vector<::PackIdVersion> const& packIds);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> $getStoreCatalogRepository() const;

    MCNAPI float $getStoreNetworkFailureTimeout() const;

    MCNAPI bool $isAdhocEnabled() const;

    MCNAPI bool $isUserReady() const;

    MCNAPI bool $isDirty() const;

    MCNAPI ::ResourcePackManager& $getResourcePackManager() const;

    MCNAPI ::SkinHandle const& $getSelectedSkinHandle() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> $getUserManager();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const $getUserManager() const;

    MCNAPI ::std::string const& $getLastPoppedScreenName() const;

    MCNAPI ::INetworkGameConnector& $getNetworkGameConnector();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIDlcBatcher();
#endif
    // NOLINTEND
};
