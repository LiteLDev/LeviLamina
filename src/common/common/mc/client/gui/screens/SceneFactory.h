#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/LastClickedSource.h"
#include "mc/client/events/OnlineSafetyDialogVisibility.h"
#include "mc/client/gui/CraftingType.h"
#include "mc/client/gui/EncyclopediaTopicIndex.h"
#include "mc/client/gui/HowToPlayTopicIndex.h"
#include "mc/client/gui/ProgressContentType.h"
#include "mc/client/gui/SettingsTabIndex.h"
#include "mc/client/gui/oreui/interface/RouteMode.h"
#include "mc/client/gui/screens/SelectWorldResult.h"
#include "mc/client/gui/screens/controllers/CreditsType.h"
#include "mc/client/gui/screens/controllers/InventoryTabIndex.h"
#include "mc/client/gui/screens/controllers/LibraryModalScreenType.h"
#include "mc/client/gui/screens/controllers/MarketplacePassTabIndex.h"
#include "mc/client/gui/screens/controllers/SlotSelectedAction.h"
#include "mc/client/gui/screens/controllers/TabbedUpsellScreenDefaultTab.h"
#include "mc/client/gui/screens/controllers/UpdateVersionScreenContext.h"
#include "mc/client/gui/screens/interfaces/ISceneFactory.h"
#include "mc/client/gui/screens/models/PlayScreenDefaultTab.h"
#include "mc/client/store/sidebar/Type.h"
#include "mc/client/tts/TTSEnabledStatus.h"
#include "mc/deps/core/file/FileUploadType.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/input/interface/GameControllerErrorType.h"
#include "mc/events/OpenCodeMethod.h"
#include "mc/options/FeedbackType.h"
#include "mc/util/UploadState.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/storage/StorageVersion.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AbstractScene;
class BaseScreen;
class BlockActor;
class BlockPos;
class CachedScenes;
class DlcId;
class IClientInstance;
class IContentKeyProvider;
class IContentManager;
class ILayoutServiceProvider;
class IMinecraftGame;
class ISceneFactoryImpl;
#endif
#if defined(LL_PLAT_A)
class ISceneStack;
#endif
#if !defined(LL_PLAT_S)
class IStoreCatalogItem;
class IUIDefRepository;
class LayoutManager;
class LibraryCollection;
class LibraryItem;
class MainMenuScreenModel;
class MinecraftScreenModel;
class OfferCollectionComponent;
class OnlineSafetyProgressHandler;
class PackManifestFactory;
class PlayScreenModel;
class Player;
class ProgressHandler;
class RealmsCreateParams;
class ResourceLocation;
class SceneFactoryProxy;
class ScreenController;
class TaskGroup;
class UIControl;
class UIControlFactory;
class UIScene;
class UISoundPlayer;
class VisualTree;
namespace Bedrock::StorageMigration { class StorageMigrationService; }
namespace Bedrock::Threading { template <typename T0> class AsyncPromise; }
namespace Core { class Path; }
namespace Json { class Value; }
namespace OreUI { class SceneProvider; }
namespace Realms { struct InviteLink; }
namespace Realms { struct World; }
struct ActiveDirectoryModalArgs;
struct ActorUniqueID;
struct ContentItem;
struct DimensionType;
struct EduLibraryCategory;
struct INpcDialogueData;
struct LevelSummary;
struct ModalScreenData;
struct PackContentItem;
struct PackSettingsInfo;
struct StoreDataDrivenScreenParams;
struct UserManagementModalScreenData;
struct WorldTemplateInfo;
template <typename T0> class optional_ref;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class SceneFactory
#else
class SceneFactory : public ::ISceneFactory
#endif
{
public:
    // SceneFactory inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct PreCachePackage;
#endif
    // clang-format on

    // SceneFactory inner types define
#if !defined(LL_PLAT_S)
    using InGameScreenCreator = ::std::function<::std::shared_ptr<
        ::UIScene>(::SceneFactory&, ::std::string const&, ::Player&, ::BlockPos const&, ::ActorUniqueID)>;

    struct PreCachePackage {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                         screenName;
        ::std::shared_ptr<::UIControlFactory> controlFactory;
        ::std::unique_ptr<::VisualTree>       visualTree;
        ::std::unique_ptr<::LayoutManager>    layoutManager;
        ::std::shared_ptr<::UIControl>        rootControl;
        ::Bedrock::Threading::Async<void>     taskHandle;
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                  mClient;
    ::IMinecraftGame&                                                 mMinecraft;
    ::ILayoutServiceProvider&                                         mLayoutServiceProvider;
    bool                                                              mIsEditorModeEnabled;
    ::std::unique_ptr<::TaskGroup>                                    mTaskGroup;
    bool                                                              mUseClientInstanceStack;
    ::OreUI::SceneProvider&                                           mSceneProvider;
    ::std::unique_ptr<::UISoundPlayer>                                mSoundPlayer;
    ::CachedScenes&                                                   mCachedScenes;
    ::std::vector<::std::shared_ptr<::SceneFactory::PreCachePackage>> mPreCachePackages;
    ::std::unique_ptr<::SceneFactoryProxy>                            mProxy;
    ::std::unordered_map<
        ::HashedString,
        ::std::pair<
            ::std::string,
            ::std::function<::std::shared_ptr<
                ::UIScene>(::SceneFactory&, ::std::string const&, ::Player&, ::BlockPos const&, ::ActorUniqueID)>>>
                                           mRegisteredInGameScreens;
    ::Bedrock::PubSub::Subscription        mSceneStackDestroyedSubscription;
    ::std::unique_ptr<::ISceneFactoryImpl> mFactoryImpl;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~SceneFactory() /*override*/;

    virtual ::std::shared_ptr<::AbstractScene> createDevConsole();

    virtual ::std::shared_ptr<::AbstractScene>
    createTabbedUpsellScreen(::TabbedUpsellScreenDefaultTab tab) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::shared_ptr<::AbstractScene> createStoreDataDrivenScreen(
        ::StoreDataDrivenScreenParams const& params,
        bool                                 forceDisableProgressScreen,
        ::std::function<void()>              initializedCallback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::shared_ptr<::AbstractScene> createStoreDataDrivenScreen(
        ::StoreDataDrivenScreenParams const& params,
        bool const                           forceDisableProgressScreen,
        ::std::function<void()>              initializedCallback
    ) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ::std::shared_ptr<::AbstractScene> createStartMenuScreen(bool shouldSendEvent) /*override*/;

    virtual ::Json::Value
    createGlobalVars(::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> defRepository) const = 0;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI SceneFactory(
        ::std::unique_ptr<::ISceneFactoryImpl>                  impl,
        ::IMinecraftGame&                                       minecraft,
        ::ILayoutServiceProvider&                               layoutServiceProvider,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client,
        ::OreUI::SceneProvider&                                 sceneProvider
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Json::Value _calculateSafeZoneSize(
        float safeZoneScaleFactor,
        float screenPositionOffset,
        bool  horizontal,
        bool  isToporLeft
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Json::Value _calculateSafeZoneSize(
        float const safeZoneScaleFactor,
        float       screenPositionOffset,
        bool        horizontal,
        bool        isToporLeft
    ) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> _createPlayScreenImpl(
        ::PlayScreenDefaultTab  tab,
        ::std::string const&    dirtyLevelId,
        ::std::function<void()> initializedCallback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Json::Value _createSafeZoneSizeVar(
        float safeZoneScaleFactor,
        float screenPositionOffset,
        bool  horizontal,
        bool  isToporLeft
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Json::Value _createSafeZoneSizeVar(
        float const safeZoneScaleFactor,
        float       screenPositionOffset,
        bool        horizontal,
        bool        isToporLeft
    ) const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::AbstractScene> _createScreen(
        ::std::shared_ptr<::BaseScreen> newScreen
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ISceneFactoryImpl& _getImpl();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _preCacheScreen(::Json::Value const& globalVars, ::std::string const& screenName);

    MCNAPI ::std::shared_ptr<::AbstractScene> createAcceptDeclineInvitationScreen(
        ::std::string const&              title,
        ::std::string const&              subtitle,
        ::std::function<void(bool, bool)> callback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createActiveDirectoryAuthenticationScreen(bool displaySignIn, ::LastClickedSource lastClickedSource);

    MCNAPI ::std::shared_ptr<::AbstractScene> createActiveDirectoryModal(::ActiveDirectoryModalArgs const& args);

    MCNAPI ::std::shared_ptr<::AbstractScene> createAddEditExternalServerScreen(int id);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createAdhocInProgressScreen(bool enableAdhoc);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createAdhocInProgressScreen(bool const enableAdhoc);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createAdhocScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createApplyResourcePacksScreen(::std::function<void(::MinecraftScreenModel&)> applyPacks);

    MCNAPI ::std::shared_ptr<::AbstractScene> createAutoSaveInfoScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createBetaFeedbackQrScreen(::std::string const& feedbackUrl);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createBookScreen(int bookSlot, bool editable, int page, ::BlockActor* lectern);

    MCNAPI ::std::shared_ptr<::AbstractScene> createBundlePurchaseWarningScreen(
        ::IStoreCatalogItem const&        catalogItem,
        ::OfferCollectionComponent const& bundleCollection,
        ::std::function<void()>           onPurchaseCallback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createCannotUseNetworkFeaturesScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createCellularDataWarningScreen(::std::function<void(bool)> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createChalkboardScreen(::BlockPos const& pos, bool lockVisible);

    MCNAPI ::std::shared_ptr<::AbstractScene> createChatScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createChooseRealmScreen(
        ::std::function<void(::Realms::World)> callback,
        ::SlotSelectedAction                   action,
        ::std::function<void()>                onCancelCallback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createCodeScreen(::OpenCodeMethod openMethod);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::AbstractScene> createCommonDialogInfoScreen(
        ::std::string const& dialogTitle,
        ::std::string const& dialogBody
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene>
    createConnectGamepadScreen(::GameControllerErrorType controllerError, ::std::function<void()> onCompleteCallback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createConnectGamepadScreen(
        ::GameControllerErrorType const controllerError,
        ::std::function<void()>         onCompleteCallback
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createConsoleScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createContentLogHistoryScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createCreditsScreen(::CreditsType contentType, ::std::function<void()> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createCubeMapScreen(bool flushable);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createCustomTemplatesScreen(::std::vector<::WorldTemplateInfo> const& customTemplates);

    MCNAPI ::std::shared_ptr<::AbstractScene> createDayOneExperienceIntroPopup();

    MCNAPI ::std::shared_ptr<::AbstractScene> createDayOneExperienceScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createDeathScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createDebugScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createDeeplinkConfirmationScreen(::std::function<void(bool)> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createDeleteAccountScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createDeleteProgressScreen(
        ::std::string const&                                    uniqueEventName,
        ::IContentManager&                                      contentManager,
        ::std::vector<::std::shared_ptr<::ContentItem const>>&& itemsToDelete
    );

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createDimensionChangeProgressScreen(bool localServer, ::DimensionType targetDimensionID);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createDisabledSkinScreen(bool twoButtonWithCallback, ::std::function<void()> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createDisconnectScreen(
        ::std::string const& titleMessage,
        ::std::string const& displayMessage,
        ::std::string const& screenNameOverride,
        ::std::string const& telemetryOverride
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createDlcProgressScreen(
        ::std::vector<::DlcId> const&     dlcIds,
        ::std::function<void(bool, bool)> callback,
        bool                              showCloseButton,
        bool                              processingUpdates,
        bool                              requireCancelToExit
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createEditWorldScreen(
        ::LevelSummary const&   levelSummary,
        ::std::string const&    packId,
        ::std::function<void()> onOpenCallback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createEduLibraryCategoryScreen(
        ::std::string const&                       title,
        ::std::string const&                       icon,
        ::std::string const&                       description,
        ::std::string const&                       screenshotRatio,
        int                                        columnCount,
        ::std::vector<::EduLibraryCategory> const& categories,
        bool                                       firstPage
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createEduPlayScreen(::std::string initialCode);

    MCNAPI ::std::shared_ptr<::AbstractScene> createEduServersScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createEduWorldTemplatesScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createEduWorldsScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createEmoteWheelScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createEncryptionWarningScreen(::std::function<void(bool)> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createEncyclopediaScreen(::EncyclopediaTopicIndex startingTopicIndex);

    MCNAPI ::std::shared_ptr<::AbstractScene> createExternalLinkDialogScreen(
        ::std::string const&           title,
        ::std::string const&           externalLink,
        ::std::string const&           message,
        ::std::string const&           goToPageText,
        ::std::string const&           secondButtonText,
        ::std::function<void()> const& callback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createFeedbackPromptPopup(::std::string const& title, ::std::string const& image, ::std::string const& buttonName);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createFileDownloadProgressScreen(
        ::std::string const&        realmID,
        int                         slotIndex,
        ::std::string const&        realmName,
        ::std::string const&        realmVersion,
        ::std::string const&        realmVersionName,
        ::std::function<void(bool)> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createFileDownloadProgressScreen(
        ::std::string const&        realmID,
        int const                   slotIndex,
        ::std::string const&        realmName,
        ::std::string const&        realmVersion,
        ::std::string const&        realmVersionName,
        ::std::function<void(bool)> callback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createFileUploadProgressScreen(
        ::std::string const&                                  realmID,
        ::std::string const&                                  fileID,
        int                                                   slotIndex,
        bool                                                  needArchiving,
        ::Core::FileUploadType                                fileUploadType,
        ::std::function<void(::UploadState, ::Realms::World)> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createFileUploadProgressScreen(
        ::std::string const&                                  realmID,
        ::std::string const&                                  fileID,
        int const                                             slotIndex,
        bool                                                  needArchiving,
        ::Core::FileUploadType                                fileUploadType,
        ::std::function<void(::UploadState, ::Realms::World)> callback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createGameInputErrorScreen(::std::function<void()> callback);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createGamepadDisconnectScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createGameplayScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createGammaCalibrationScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createGlobalPauseScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createHowToPlayScreen(::HowToPlayTopicIndex startingTopicIndex);

    MCNAPI ::std::shared_ptr<::AbstractScene> createHudCrosshairOverlayScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createHudScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createIPSafetyDialogScreen(int externalServerId);

    MCNAPI ::std::shared_ptr<::AbstractScene> createImmersiveReader(::std::string readerText);

    MCNAPI ::std::shared_ptr<::AbstractScene> createImportExportProgressScreen(
        ::std::string const& titleText,
        ::std::string const& uniqueEventName,
        ::std::string const& messageText
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createInBedScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createInGameSceneFromUrl(::std::string const& url, ::OreUI::RouteMode mode);
#endif

#if defined(LL_PLAT_C)
    MCAPI ::std::shared_ptr<::AbstractScene>
    createInGameScreen(::std::string const& name, ::Player& player, ::BlockPos const& pos, ::ActorUniqueID uniqueId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createInGameScreen(
        ::std::string const&  name,
        ::Player&             player,
        ::BlockPos const&     pos,
        ::ActorUniqueID const uniqueId
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createInventoryScreen(::CraftingType craftingType);

    MCNAPI ::std::shared_ptr<::AbstractScene> createInviteScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createLateJoinPreGameScreen(::std::function<void()> const& userReadyCallback, bool hasXBLBroadcast);

    MCNAPI ::std::shared_ptr<::AbstractScene> createLeaveLevelScreen(
        ::std::string const&                               uniqueEventName,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressHandlerList,
        bool                                               loadAssets
    );

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createLegacyCreateWorldFromTemplateScreen(::LevelSummary const& levelSummary);

    MCNAPI ::std::shared_ptr<::AbstractScene> createLegacyCreateWorldScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createLegacyWorldTemplateLoadingScreen(::std::string const& manifestId);

    MCNAPI ::std::shared_ptr<::AbstractScene> createLessonCompleteScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createLibraryItemScreen(
        ::std::shared_ptr<::LibraryItem>                   item,
        ::std::unordered_map<::std::string, ::std::string> additionalOptions
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createLibraryModalScreen(
        ::LibraryModalScreenType                                 type,
        ::std::function<void(bool)>                              callback,
        ::std::vector<::std::pair<::std::string, ::std::string>> eventProperties
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createLibraryScreen(::std::shared_ptr<::LibraryCollection> collection);

    MCNAPI ::std::shared_ptr<::AbstractScene> createLibrarySearchScreen(
        ::std::shared_ptr<::LibraryCollection> collection,
        ::std::string const&                   libraryTitle,
        ::std::string const&                   libraryIcon
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createLibraryTagScreen(
        ::std::shared_ptr<::LibraryCollection> collection,
        ::std::string const&                   libraryTitle,
        ::std::string const&                   libraryIcon,
        ::std::string const&                   libraryPageDescription
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createLibraryWorldScreen(
        ::std::shared_ptr<::LibraryCollection> collection,
        ::std::string                          libraryTitle,
        ::std::string                          libraryIcon,
        ::std::string                          libraryPageDescription,
        ::std::string const&                   categoryTitle
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createLocalWorldPickerScreen(
        ::std::string const&                                  realmID,
        int                                                   slotIndex,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createLocalWorldPickerScreen(
        ::std::string const&                                  realmID,
        int const                                             slotIndex,
        ::std::function<void(::UploadState, ::Realms::World)> callbackAfterUpload
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::MainMenuScreenModel> createMainMenuScreenModel();

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createMakeInfiniteScreen(::LevelSummary const& editedLevel, ::StorageVersion storageVersion);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createManifestValidationScreen(
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::ResourceLocation const&                                         resourceLocation,
        ::Core::Path const&                                               originalFilePath,
        bool                                                              packInUserDataPath,
        ::std::shared_ptr<::PackContentItem const>                        item
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createManifestValidationScreen(
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::ResourceLocation const&                                         resourceLocation,
        ::Core::Path const&                                               originalFilePath,
        bool                                                              packInUserDataPath,
        ::std::shared_ptr<::PackContentItem const> const                  item
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createMarketplacePassPDPScreen(
        ::MarketplacePassTabIndex         tabIndex,
        ::sidebar::navigationLayout::Type sidebarLayoutType
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createMarketplacePassPurchaseAmazonDeviceWarningScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createMarketplacePassPurchaseWarningScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createMarketplacePassUpsellScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createMarketplacePassWelcomeScreen();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createMigrationErrorScreen();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createMobEffectsScreen();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::AbstractScene> createModalProgressScreen(
        ::std::string const&                 uniqueEventName,
        ::std::unique_ptr<::ProgressHandler> progressHandler,
        bool                                 loadAssets,
        bool                                 forceRenderBelow,
        ::std::string const&                 screenNameOverride,
        bool                                 isCancellable,
        float                                backgroundFillAlpha
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createModalScreen(::ModalScreenData const& modalScreenData);

    MCNAPI ::std::shared_ptr<::AbstractScene> createNetworkProgressScreen(
        ::std::string const&                                 uniqueEventName,
        ::std::deque<::std::unique_ptr<::ProgressHandler>>&& connectHandlers,
        bool                                                 allowSmallDownloads,
        bool                                                 sendProgressTelem,
        ::OnlineSafetyDialogVisibility                       onlineSafetyDialogVisibility
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createNetworkProgressScreen(
        ::std::string const&                 uniqueEventName,
        ::std::unique_ptr<::ProgressHandler> connectHandler,
        bool                                 allowSmallDownloads,
        bool                                 sendProgressTelem,
        ::OnlineSafetyDialogVisibility       onlineSafetyDialogVisibility
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createNoInvitesOrJoiningScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createNoLicenseScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createNoWifiWarningScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createNotSignedIntoNintendoScreen(::std::string const& messageOverride);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createNpcInteractScreen(::Player& player, ::std::shared_ptr<::INpcDialogueData> data);

    MCNAPI ::std::shared_ptr<::AbstractScene> createOSWriteThrottleDialogScreen(
        ::std::chrono::duration<double, ::std::ratio<1, 1>> totalWait,
        ::std::shared_ptr<bool>                             dialogStillAlive
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createOnlineSafetyDialogScreen(::OnlineSafetyProgressHandler& handler);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createOptionsScreen(
        ::SettingsTabIndex   startingTabIndex,
        bool                 navToMenuOnExit,
        bool const           maintainOldFocus,
        ::std::string const& initialPackId,
        bool                 fullscreen,
        bool                 legacySyncOnly
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createOptionsScreen(
        ::LevelSummary const& levelSummary,
        ::SettingsTabIndex    startingTabIndex,
        bool                  navToMenuOnExit,
        bool                  maintainOldFocus,
        ::std::string const&  initialPackId,
        bool                  fullscreen,
        bool                  legacySyncOnly
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createOptionsScreen(
        ::LevelSummary const& levelSummary,
        ::SettingsTabIndex    startingTabIndex,
        bool                  navToMenuOnExit,
        bool const            maintainOldFocus,
        ::std::string const&  initialPackId,
        bool                  fullscreen,
        bool                  legacySyncOnly
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createPackSettingsScreen(::PackSettingsInfo packSettingsInfo);

    MCNAPI ::std::shared_ptr<::AbstractScene> createPauseScreen(bool overlaySocialDrawerOnce);

    MCNAPI ::std::shared_ptr<::AbstractScene> createPermissionsScreen(::ActorUniqueID defaultPlayerId);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createPlatformNetworkConnectConfirmationScreen(::std::function<void(bool)> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createPlatformSplitScreenConnectConfirmationScreen(::std::function<void(bool)> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createPlatformStoreConnectConfirmationScreen(::std::function<void(bool)> callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene>
    createPlayScreen(::PlayScreenDefaultTab tab, ::std::string const& dirtyLevelId);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::PlayScreenModel> createPlayScreenModel();

    MCNAPI ::std::shared_ptr<::AbstractScene> createPortfolioScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createProgressScreen(
        ::std::string const&                               uniqueEventName,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressHandlerList,
        bool                                               loadAssets,
        bool                                               sendProgressTelem,
        bool                                               useRandomProgressMessage,
        bool                                               allowSmallDownloads,
        ::ProgressContentType                              contentType,
        ::GameType                                         gameType
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createProgressScreen(
        ::std::string const&                                 uniqueEventName,
        ::std::deque<::std::unique_ptr<::ProgressHandler>>&& progressHandlerList,
        bool                                                 loadAssets,
        bool                                                 sendProgressTelem,
        ::std::string const&                                 overrideScreen
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createProgressScreen(
        ::std::string const&                 uniqueEventName,
        ::std::unique_ptr<::ProgressHandler> progressHandler,
        bool                                 loadAssets,
        bool                                 sendProgressTelem,
        ::std::string const&                 overrideScreen
    );

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createRatingPromptPopup(::std::string const& title, ::std::string const& image, ::std::string const& buttonName);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmNetworkProgressScreen(
        ::std::string const&                 uniqueEventName,
        ::std::unique_ptr<::ProgressHandler> connectHandler
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsAllowListScreen(
        ::Realms::World const&  world,
        ::std::function<void()> followUpActionAfterCreation,
        bool                    forceNewWorld
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsCreateScreen(::RealmsCreateParams const& screenDetails);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsInviteLinkSettingScreen(
        ::Realms::World const&      world,
        ::Realms::InviteLink const& link,
        ::SettingsTabIndex          initialTab
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsInviteLinksScreen(::Realms::World const& world);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsJoinProgressScreen(
        ::std::string const&                 uniqueEventName,
        ::std::unique_ptr<::ProgressHandler> connectHandler,
        ::std::unique_ptr<::ProgressHandler> progressHandler,
        bool                                 loadAssets,
        bool                                 realmsPlusExpired,
        ::std::function<void()>              onlineSafetyCancelledCallback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsManageMembersScreen(::Realms::World const& world);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createRealmsManageScreen(::Realms::World const& world, ::SettingsTabIndex initialTab);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsPackErrorsScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsPendingInvitesScreen(bool hasPendingInvites);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsPlusPurchaseWarningScreen(::std::function<void()> callback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsSharingLauncherScreen(::std::string const& realmsInvite);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsStoriesTransitionScreen(::Realms::World const& world);

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsWarningScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createRealmsWarningScreenWithParams(
        ::Realms::World const& world,
        ::std::string const&   ip,
        int                    port,
        ::std::string const&   serverRegion,
        int                    serviceQuality
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createSafeZoneScreen();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::AbstractScene> createSceneFromUrl(
        ::std::string const& url,
        ::OreUI::RouteMode   mode
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createScreenshotScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createSelectWorldScreen(
        ::std::function<
            void(::SelectWorldResult, ::optional_ref<::LevelSummary const>, ::optional_ref<::Realms::World const>)>
            callback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createServerForm(uint formId, ::std::string const& formJSON);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createServerTrustModalScreen(::std::string serverAddress, ::Bedrock::Threading::AsyncPromise<bool> resultPromise);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createSignInErrorScreen(::std::string errorMessage, ::std::function<void()> onDismiss);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createSignScreen(::BlockPos const& pos, ::BlockActorType blockActorType, bool isFrontSide);

    MCNAPI ::std::shared_ptr<::AbstractScene> createStorageMigrationProgressScreen(
        ::Bedrock::NonOwnerPointer<::Bedrock::StorageMigration::StorageMigrationService> const& migrationService
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createStorageSpaceWarningScreen(::std::string const& message);

    MCNAPI ::std::shared_ptr<::AbstractScene> createStoreFeaturesDisabledScreen(::std::string const& messageOverride);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createStoreInventoryScreen(::InventoryTabIndex tabIndex, ::std::optional<::StoreDataDrivenScreenParams> paramsOpt);

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createSubmitFeedbackScreen(::FeedbackType feedbackType, ::std::string const& identifier, int feedbackTextLimit);

    MCNAPI ::std::shared_ptr<::AbstractScene> createSunsettingScreen(::std::string& title);

    MCNAPI ::std::shared_ptr<::AbstractScene> createTTSEnabledWarningScreen(::TTSEnabledStatus status);

    MCNAPI ::std::shared_ptr<::AbstractScene> createTTSErrorScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createToastScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createTokenFAQScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createTokenPopupScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene> createTrade2Screen(::Player&, ::ActorUniqueID const& uniqueID);

    MCNAPI ::std::shared_ptr<::AbstractScene> createTradeScreen(::Player&, ::ActorUniqueID const& uniqueID);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::UIScene> createUIScene(
        ::std::string const&                  screenName,
        ::std::shared_ptr<::ScreenController> controller
    );

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createUpdateWorldHeightScreen(::std::function<void(bool)> startWorldCallback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createUpsellScreen(bool isNewWorld, bool timeExpired);

    MCNAPI ::std::shared_ptr<::AbstractScene> createUserManagementModalScreen(
        ::UserManagementModalScreenData const& screenData,
        ::std::function<void(bool)>            callback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createVersionUpdateScreen(::UpdateVersionScreenContext context);

    MCNAPI ::std::shared_ptr<::AbstractScene> createWin10TrialConversionScreen();

    MCNAPI ::std::shared_ptr<::AbstractScene>
    createWorldConversionCompleteScreen(::std::string const& levelId, ::std::function<void()> cancelCallback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createWorldRecoveryScreen(::std::function<void()> successCallback);

    MCNAPI ::std::shared_ptr<::AbstractScene> createWorldSeedCatalogScreen(
        ::std::function<void(::std::string const&, ::std::string const&, ::Core::Path const&)> closeCallback
    );

    MCNAPI ::std::shared_ptr<::AbstractScene> createWorldTemplateScreen(bool hideTopBar);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createXblConsoleQrSignInScreen(::std::string const& code);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createXblConsoleSignInScreen(::std::string const& code);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> createXblImmediateSignInScreen(
        ::std::string const& signInSource,
        ::std::string const& redirectToRoute,
        bool                 replacePreviousRouteAfterSignIn
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> createXblImmediateSignInScreen(
        ::std::string const& signInSource,
        ::std::string const& redirectToRoute,
        bool const           replacePreviousRouteAfterSignIn
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> createXblImmediateSignInScreen(
        ::std::string const&    signInSource,
        ::std::function<void()> callBackAfterSignIn,
        ::std::function<void()> callBackAfterCancel
    );

    MCNAPI ::Json::Value generateGlobalVars(::std::string const& screenName, ::ScreenController& controller);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> getCurrentSceneStack();

    MCNAPI ::ILayoutServiceProvider& getLayoutServiceProvider() const;

    MCNAPI bool isUsingClientSceneStack();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void precacheGameplayScreens();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void precacheOreUIGameplayViews();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void registerInGameScreen(
        ::std::string const& registeredName,
        ::std::string const& resourceName,
        ::std::function<::std::shared_ptr<
            ::UIScene>(::SceneFactory&, ::std::string const&, ::Player&, ::BlockPos const&, ::ActorUniqueID)>
            creationFunc
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void registerInGameScreen(
        ::std::string const& name,
        ::std::function<::std::shared_ptr<
            ::UIScene>(::SceneFactory&, ::std::string const&, ::Player&, ::BlockPos const&, ::ActorUniqueID)>
            creationFunc
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void resetSceneStackForOutOfGameUse();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool screenPrecacheInProgress() const;

    MCNAPI void setIsEditorModeEnabled(bool isEditorModeEnabled);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setUseClientInstanceStack(bool useClientInstanceStack);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setUseClientInstanceStack(bool const useClientInstanceStack);

    MCNAPI void terminateAsyncUILoading();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void unregisterInGameScreens();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SceneFactory();
#endif

#if !defined(LL_PLAT_S)
    SceneFactory& operator=(SceneFactory const&);
    SceneFactory();
    SceneFactory(SceneFactory const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::ISceneFactoryImpl>                  impl,
        ::IMinecraftGame&                                       minecraft,
        ::ILayoutServiceProvider&                               layoutServiceProvider,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client,
        ::OreUI::SceneProvider&                                 sceneProvider
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> $createDevConsole();

    MCNAPI ::std::shared_ptr<::AbstractScene> $createTabbedUpsellScreen(::TabbedUpsellScreenDefaultTab tab);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::AbstractScene> $createStoreDataDrivenScreen(
        ::StoreDataDrivenScreenParams const& params,
        bool                                 forceDisableProgressScreen,
        ::std::function<void()>              initializedCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::AbstractScene> $createStoreDataDrivenScreen(
        ::StoreDataDrivenScreenParams const& params,
        bool const                           forceDisableProgressScreen,
        ::std::function<void()>              initializedCallback
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::AbstractScene> $createStartMenuScreen(bool shouldSendEvent);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
