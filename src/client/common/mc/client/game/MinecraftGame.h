#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/CredentialsObserver.h"
#include "mc/client/events/OnlineSafetyDialogVisibility.h"
#include "mc/client/game/DeferredTaskCategory.h"
#include "mc/client/game/IMinecraftGame.h"
#include "mc/client/game/IMultiPlayerServices.h"
#include "mc/client/game/LeaveGameResourceBehavior.h"
#include "mc/client/game/SerialWorkList.h"
#include "mc/client/game/StartIntent.h"
#include "mc/client/game/local_server_launcher/ILocalServerLauncherImpl.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/options/OptionsObserver.h"
#include "mc/client/renderer/texture/TextureAtlasStatus.h"
#include "mc/client/services/layout/ILayoutServiceProvider.h"
#include "mc/client/social/JoinGameStatus.h"
#include "mc/client/social/MultiplayerServiceIdentifier.h"
#include "mc/client/social/UserPlatformConnectionResult.h"
#include "mc/common/App.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/core/platform/OperationMode.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/PointerType.h"
#include "mc/events/IMinecraftEventing.h"
#include "mc/events/NetworkType.h"
#include "mc/locale/I18nObserver.h"
#include "mc/network/TransportLayer.h"
#include "mc/platform/MultiplayerLockedContext.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/resources/ResourcePackListener.h"
#include "mc/sound/MusicRepeatMode.h"
#include "mc/world/level/LevelListener.h"

// auto generated forward declare list
// clang-format off
class ActiveDirectoryIdentity;
class ActorAnimationControllerGroup;
class ActorAnimationGroup;
class ActorResourceDefinitionGroup;
class AppSystemRegistry;
class BlockCullingGroup;
class ChunkSource;
class ClientInstance;
class ClientNetworkSystem;
class ClubsService;
class ContentAcquisition;
class ContentCatalogService;
class ContentIdentity;
class ContentLogFileEndPoint;
class CubemapBackgroundResources;
class DateManager;
class DeferredLighting;
class DevConsoleLogger;
class EduSystems;
class EmoticonManager;
class EntityContext;
class ExperienceSystemsManager;
class ExternalContentManager;
class FileArchiver;
class FlightingService;
class FontRepository;
class GameModuleClient;
class GameRenderer;
class GeometryGroup;
class GlobalResourcesCrashRecovery;
class GuiData;
class IApp;
class IClientDimensionExtensions;
class IClientInstance;
class IContentAccessibilityProvider;
class IContentKeyProvider;
class IContentManager;
class IContentTierManager;
class IDlcValidation;
class IEntitlementManager;
class IExternalServerFile;
class IGameModuleApp;
class IGameModuleShared;
class ILevelListCache;
class ILocalHydratingLayoutServiceCache;
class IOfferRepository;
class IResourcePackRepository;
class ISceneStack;
class ITextBoxController;
class IThirdPartyServerRepository;
class IUIDefRepository;
class IUIRepository;
class ItemRegistryRef;
#if defined(LL_PLAT_A)
class LatencyGraphDisplay;
#endif
class LayoutRefreshEventSource;
class LayoutService;
class LevelDbEnv;
class LevelLoader;
class LevelSettings;
class LibraryRepository;
class LinkedAssetValidator;
class LocalPlayer;
class MarketplaceServicesManager;
class Minecraft;
class MinecraftGraphics;
class MinecraftInputHandler;
class MusicManager;
class NewPlayerSystem;
class Option;
class OptionRegistry;
class PackDownloadManager;
class PackManifest;
class PackManifestFactory;
class PackSourceFactory;
class ParticleEffectGroup;
class PersonaRepository;
class PersonaService;
class PixelCalc;
class Player;
class PlayerMessagingService;
class ProfanityContext;
class PushNotificationMessage;
class RealmsAPI;
class RenderControllerGroup;
class ResetCallbackObject;
class ResourceLoadManager;
class ResourcePackManager;
class ResourcePackStack;
class SceneFactory;
class ScreenshotRecorder;
class SeasonsRenderer;
class ServerInstance;
class ServerInstanceEventCoordinator;
class ServerNetworkHandler;
class ServiceDrivenImageRepository;
class ServicesManager;
class SkinRepository;
class SoundEngine;
class StoreCatalogRepository;
class SunsettingManager;
class TaskGroup;
class TextToIconMapper;
class TextureAtlas;
class Timer;
class TreatmentPackDownloadMonitor;
class TrialManager;
class UIMeasureStrategy;
class Vec3;
class WorldTemplateManager;
class WorldTransferAgent;
namespace Automation { class AutomationClient; }
namespace Bedrock { class ActivationArguments; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace ClientBlockPipeline { class SchematicsRepository; }
namespace Core { class FilePathManager; }
namespace Core { template <typename T0> class PathBuffer; }
namespace LocalServerLauncher { class IGameInterface; }
namespace LocalServerLauncher { class IServerInstanceBuilder; }
namespace LocalServerLauncher { struct GameDependencies; }
namespace LocalServerLauncher { struct ServerInitData; }
namespace LocalServerLauncher { struct ServerLaunchResult; }
namespace LocalServerLauncher::Impl { struct AllDependencies; }
namespace OreUI { class DataProviderManager_DEPRECATED; }
namespace OreUI { class IResourceAllowList; }
namespace OreUI { class Router; }
namespace Parties { class PartySystem; }
namespace Progress { class ProgressTips; }
namespace Realms { class ContentService; }
namespace Realms { class GenericRequestServiceHandler; }
namespace Realms { class RealmsServices; }
namespace Realms { class RealmsSystem; }
namespace Realms { class SubscriptionService; }
namespace Realms { struct RealmId; }
namespace Realms { struct World; }
namespace ServerInitialization { class IServerInitializer; }
namespace Social { class GameConnectionInfo; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerGameInfo; }
namespace Social { class MultiplayerServiceManager; }
namespace Social { class PresenceManager; }
namespace Social { class SocialSystem; }
namespace Social { class User; }
namespace Social::ManagedChat { class ManagedChatClient; }
namespace World { class WorldSystem; }
namespace dragon::framerenderer { struct DebugParameters; }
namespace edu::auth { struct CredentialsAcquired; }
namespace edu::auth { struct CredentialsRefreshSuccess; }
namespace edu::auth { struct CredsLost; }
namespace edu::auth { template <typename T0> struct GenericCredentialsEvent; }
namespace mce { class TextureGroup; }
namespace mce { class UUID; }
struct ActorUniqueID;
struct ControllerIDtoClientMap;
struct DimensionType;
struct ExperienceJoinRequestInfo;
struct ExternalWorldTransferActionFunc;
struct GameConnectionInfoEx;
struct LocalWorldTransferActionFunc;
struct MinecraftGameArguments;
struct PlayerJoinWorldContext;
struct RealmTransferActionFunc;
struct ScreenshotOptions;
template <typename T0> class DeferredTasksManager;
// clang-format on

class MinecraftGame : public ::IMinecraftGame,
                      public ::ILayoutServiceProvider,
                      public ::App,
                      public ::LevelListener,
                      public ::ResourcePackListener,
                      public ::OptionsObserver,
                      public ::edu::auth::CredentialsObserver,
                      public ::I18nObserver,
                      public ::IMultiPlayerServices,
                      public ::LocalServerLauncher::ILocalServerLauncherImpl {
public:
    // MinecraftGame inner types declare
    // clang-format off
    class ClientInterface;
    struct FrameGapImpl;
    struct InitContext;
    // clang-format on

    // MinecraftGame inner types define
    enum class DeviceLostState : int {
        Valid      = 0,
        Lost       = 1,
        Recovering = 2,
    };

    enum class SurfaceState : int {
        Valid = 0,
        Lost  = 1,
    };

    enum class SuspendState : int {
        Suspending = 0,
        Suspended  = 1,
        Resuming   = 2,
        Running    = 3,
    };

    enum class WorkList : uint64 {
        AppInitialize = 0,
        AppResume     = 1,
        AppDeviceLost = 2,
        COUNT         = 3,
    };

    class ClientInterface {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk5895a7;
        ::ll::UntypedStorage<8, 8>  mUnk3efb3d;
        ::ll::UntypedStorage<8, 16> mUnkdaeb75;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ::MinecraftGame::ClientInterface&
        operator=(::gsl::not_null<::std::shared_ptr<::ClientInstance>> clientInstance);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ClientInterface(::gsl::not_null<::std::shared_ptr<::ClientInstance>>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ClientInterface& operator=(ClientInterface const&);
        ClientInterface();
        // NOLINTEND
    };

    struct FrameGapImpl {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkcb21cd;
        // NOLINTEND
    };

    struct InitContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnke0821f;
        ::ll::UntypedStorage<8, 16> mUnk623f3d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        InitContext& operator=(InitContext const&);
        InitContext();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                         mUnkf239cc;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnkeb2c00;
    ::ll::UntypedStorage<8, 8>                                          mUnk3060ce;
    ::ll::UntypedStorage<8, 8>                                          mUnk37de8d;
    ::ll::UntypedStorage<8, 8>                                          mUnkd61fe7;
    ::ll::UntypedStorage<8, 8>                                          mUnk22e299;
    ::ll::UntypedStorage<8, 24>                                         mUnk409685;
    ::ll::UntypedStorage<8, 8>                                          mUnk38f304;
    ::ll::UntypedStorage<8, 8>                                          mUnk290d61;
    ::ll::UntypedStorage<8, 8>                                          mUnk728610;
    ::ll::UntypedStorage<8, 8>                                          mUnk2b7f8e;
    ::ll::UntypedStorage<8, 8>                                          mUnk9a0e87;
    ::ll::UntypedStorage<8, 8>                                          mUnk449b21;
    ::ll::UntypedStorage<8, 8>                                          mUnke5d151;
    ::ll::UntypedStorage<8, 8>                                          mUnk541cd7;
    ::ll::UntypedStorage<8, 8>                                          mUnkaadf71;
    ::ll::UntypedStorage<8, 8>                                          mUnk29e719;
    ::ll::UntypedStorage<8, 8>                                          mUnk329cea;
    ::ll::UntypedStorage<8, 8>                                          mUnk54e150;
    ::ll::UntypedStorage<8, 8>                                          mUnk86fd39;
    ::ll::UntypedStorage<8, 8>                                          mUnkd9cd3d;
    ::ll::UntypedStorage<1, 1>                                          mUnk73dd14;
    ::ll::UntypedStorage<1, 1>                                          mUnk8622d0;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)>                      mUnk8afc59;
    ::ll::UntypedStorage<8, 8>                                          mUnk3f8a6f;
    ::ll::UntypedStorage<8, 8>                                          mUnkaf5865;
    ::ll::UntypedStorage<8, 8>                                          mUnk869ed1;
    ::ll::UntypedStorage<8, 8>                                          mUnka3ef7b;
    ::ll::UntypedStorage<8, 16>                                         mUnk449818;
    ::ll::UntypedStorage<8, 8>                                          mUnkad241f;
    ::ll::UntypedStorage<8, 8>                                          mUnkc81c5d;
    ::ll::UntypedStorage<8, 8>                                          mUnk39c285;
    ::ll::UntypedStorage<8, 8>                                          mUnkbaa063;
    ::ll::UntypedStorage<8, 8>                                          mUnk2332f6;
    ::ll::UntypedStorage<8, 8>                                          mUnke8fec3;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>                      mUnk65f37d;
    ::ll::UntypedStorage<8, 8>                                          mUnk2bc02d;
    ::ll::UntypedStorage<8, 8>                                          mUnkde8991;
    ::ll::UntypedStorage<8, 16>                                         mUnk260b0d;
    ::ll::UntypedStorage<8, 16>                                         mUnkf1d19f;
    ::ll::UntypedStorage<1, 1>                                          mUnkb6d61e;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)>                      mUnkc4265b;
    ::ll::UntypedStorage<4, 4>                                          mUnk819a12;
    ::ll::UntypedStorage<4, 4>                                          mUnke5125e;
    ::ll::UntypedStorage<1, 1>                                          mUnk391e21;
    ::ll::UntypedStorage<4, 4>                                          mUnk897e78;
    ::ll::UntypedStorage<8, 8>                                          mUnkd1f7ab;
    ::ll::UntypedStorage<8, 8>                                          mUnk240547;
    ::ll::UntypedStorage<8, 16>                                         mUnka30d54;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>                      mUnk8bbb84;
    ::ll::UntypedStorage<8, 16>                                         mUnk60134a;
    ::ll::UntypedStorage<1, 1>                                          mUnka2ce0a;
    ::ll::UntypedStorage<1, 1>                                          mUnk965692;
    ::ll::UntypedStorage<8, 8>                                          mUnk5f9131;
    ::ll::UntypedStorage<8, 8>                                          mUnkd898c4;
    ::ll::UntypedStorage<8, 8>                                          mUnk3aa933;
    ::ll::UntypedStorage<1, 1>                                          mUnk2d6ae9;
    ::ll::UntypedStorage<1, 1>                                          mUnk9ff873;
    ::ll::UntypedStorage<4, 4>                                          mUnkde78cb;
    ::ll::UntypedStorage<4, 4>                                          mUnk7c620c;
    ::ll::UntypedStorage<1, 1>                                          mUnk7186c4;
    ::ll::UntypedStorage<1, 1>                                          mUnkeeb15c;
    ::ll::UntypedStorage<1, 1>                                          mUnk21487c;
    ::ll::UntypedStorage<1, 1>                                          mUnk7f0094;
    ::ll::UntypedStorage<1, 1>                                          mUnk1f7e9d;
    ::ll::UntypedStorage<1, 1>                                          mUnk71b5c7;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>                      mUnk8d0e62;
    ::ll::UntypedStorage<4, 4>                                          mUnk942719;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(360, 416)>                    mUnk5eca35;
    ::ll::UntypedStorage<1, 1>                                          mUnkf2fffa;
    ::ll::UntypedStorage<4, 4>                                          mUnk866de4;
    ::ll::UntypedStorage<8, 16>                                         mUnk6899ef;
    ::ll::UntypedStorage<1, 1>                                          mUnk3ebcf8;
    ::ll::UntypedStorage<1, 1>                                          mUnk39e2bc;
    ::ll::UntypedStorage<1, 1>                                          mUnked6187;
    ::ll::UntypedStorage<1, 1>                                          mUnk9e21e6;
    ::ll::UntypedStorage<1, 1>                                          mUnkfed6cd;
    ::ll::UntypedStorage<1, 1>                                          mUnk41cbb8;
    ::ll::UntypedStorage<4, 4>                                          mUnka996b2;
    ::ll::UntypedStorage<1, 1>                                          mUnkc8c391;
    ::ll::UntypedStorage<1, 1>                                          mUnka7b938;
    ::ll::UntypedStorage<1, 1>                                          mUnk5907ad;
    ::ll::UntypedStorage<1, 1>                                          mUnk6f26ef;
    ::ll::UntypedStorage<8, 16>                                         mUnk65ad14;
    ::ll::UntypedStorage<8, 56>                                         mUnk9f063e;
    ::ll::UntypedStorage<8, 8>                                          mUnk204b47;
    ::ll::UntypedStorage<8, 80>                                         mUnk51bc68;
    ::ll::UntypedStorage<8, 8>                                          mUnk1f8016;
    ::ll::UntypedStorage<8, 16>                                         mUnk5708e4;
    ::ll::UntypedStorage<1, 1>                                          mUnk64a982;
    ::ll::UntypedStorage<1, 1>                                          mUnk456e9b;
    ::ll::UntypedStorage<1, 1>                                          mUnkd57772;
    ::ll::UntypedStorage<1, 1>                                          mUnk780cef;
    ::ll::UntypedStorage<8, 8>                                          mUnk839004;
    ::ll::UntypedStorage<8, 8>                                          mUnk7aca1e;
    ::ll::UntypedStorage<8, 40>                                         mUnk3b6cba;
    ::ll::UntypedStorage<8, 32>                                         mUnkc655ac;
    ::ll::UntypedStorage<1, 1>                                          mUnka2f794;
    ::ll::UntypedStorage<1, 1>                                          mUnk90b4e5;
    ::ll::UntypedStorage<8, 16>                                         mUnk950f9a;
    ::ll::UntypedStorage<8, 8>                                          mUnk476a44;
    ::ll::UntypedStorage<8, 8>                                          mUnkf2483f;
    ::ll::UntypedStorage<8, 8>                                          mUnk139ee5;
    ::ll::UntypedStorage<8, 16>                                         mUnka176f9;
    ::ll::UntypedStorage<8, 8>                                          mUnkd701f6;
    ::ll::UntypedStorage<8, 16>                                         mUnkd18f4d;
    ::ll::UntypedStorage<8, 16>                                         mUnkceb327;
    ::ll::UntypedStorage<8, 8>                                          mUnkbf30bc;
    ::ll::UntypedStorage<8, 8>                                          mUnkb4d842;
    ::ll::UntypedStorage<8, 8>                                          mUnk633350;
    ::ll::UntypedStorage<8, 8>                                          mUnk37dd2d;
    ::ll::UntypedStorage<8, 8>                                          mUnk6acb25;
    ::ll::UntypedStorage<8, 8>                                          mUnk97154d;
    ::ll::UntypedStorage<8, 8>                                          mUnk5cf3d5;
    ::ll::UntypedStorage<8, 8>                                          mUnkc42295;
    ::ll::UntypedStorage<8, 16>                                         mUnk3d9e0f;
    ::ll::UntypedStorage<8, 8>                                          mUnk9e8192;
    ::ll::UntypedStorage<8, 16>                                         mUnk34c259;
    ::ll::UntypedStorage<8, 8>                                          mUnkb0e789;
    ::ll::UntypedStorage<8, 8>                                          mUnk21bdad;
    ::ll::UntypedStorage<8, 8>                                          mUnk93b67e;
    ::ll::UntypedStorage<8, 8>                                          mUnk3eeefb;
    ::ll::UntypedStorage<8, 8>                                          mUnk8eb78d;
    ::ll::UntypedStorage<8, 8>                                          mUnk64d820;
    ::ll::UntypedStorage<8, 8>                                          mUnke710d7;
    ::ll::UntypedStorage<8, 16>                                         mUnk140589;
    ::ll::UntypedStorage<8, 8>                                          mUnkb7c3c0;
    ::ll::UntypedStorage<8, 16>                                         mUnk321ab0;
    ::ll::UntypedStorage<8, 8>                                          mUnk7de8a5;
    ::ll::UntypedStorage<8, 8>                                          mUnk323fba;
    ::ll::UntypedStorage<8, 16>                                         mUnk7b49ed;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnkb7cfb9;
    ::ll::UntypedStorage<8, 8>                                          mUnkd93e2a;
    ::ll::UntypedStorage<8, 8>                                          mUnkb27470;
    ::ll::UntypedStorage<8, 8>                                          mUnk8d1a5e;
    ::ll::UntypedStorage<8, 8>                                          mUnk66ff23;
    ::ll::UntypedStorage<8, 8>                                          mUnk180d14;
    ::ll::UntypedStorage<8, 8>                                          mUnk16d706;
    ::ll::UntypedStorage<8, 8>                                          mUnkac9864;
    ::ll::UntypedStorage<8, 8>                                          mUnkfe7743;
    ::ll::UntypedStorage<8, 8>                                          mUnk8807ef;
    ::ll::UntypedStorage<8, 8>                                          mUnka652b8;
    ::ll::UntypedStorage<8, 16>                                         mUnk112345;
    ::ll::UntypedStorage<8, 16>                                         mUnke5777a;
    ::ll::UntypedStorage<8, 16>                                         mUnk914a68;
    ::ll::UntypedStorage<8, 8>                                          mUnkb8f63c;
    ::ll::UntypedStorage<8, 8>                                          mUnk7e970b;
    ::ll::UntypedStorage<8, 8>                                          mUnkf8a05e;
    ::ll::UntypedStorage<8, 8>                                          mUnkaac738;
    ::ll::UntypedStorage<8, 8>                                          mUnk6b9b35;
    ::ll::UntypedStorage<8, 8>                                          mUnk7067b1;
    ::ll::UntypedStorage<8, 8>                                          mUnkf59b12;
    ::ll::UntypedStorage<8, 8>                                          mUnk9d529c;
    ::ll::UntypedStorage<8, 8>                                          mUnk765824;
    ::ll::UntypedStorage<8, 8>                                          mUnke0f6bd;
    ::ll::UntypedStorage<8, 8>                                          mUnka5bb7c;
    ::ll::UntypedStorage<8, 16>                                         mUnkadce0c;
    ::ll::UntypedStorage<8, 8>                                          mUnkd6de38;
    ::ll::UntypedStorage<8, 8>                                          mUnk889da0;
    ::ll::UntypedStorage<8, 8>                                          mUnk8e3f59;
    ::ll::UntypedStorage<8, 48>                                         mUnk64abc6;
    ::ll::UntypedStorage<8, 16>                                         mUnkdad998;
    ::ll::UntypedStorage<8, 16>                                         mUnkcabc55;
    ::ll::UntypedStorage<8, 8>                                          mUnkeb042b;
    ::ll::UntypedStorage<8, 8>                                          mUnkcb3675;
    ::ll::UntypedStorage<8, 16>                                         mUnk325755;
    ::ll::UntypedStorage<8, 8>                                          mUnkbe0557;
    ::ll::UntypedStorage<8, 8>                                          mUnke87c9f;
    ::ll::UntypedStorage<8, 16>                                         mUnk9daae5;
    ::ll::UntypedStorage<8, 8>                                          mUnkf319b4;
    ::ll::UntypedStorage<8, 8>                                          mUnkcb9c84;
    ::ll::UntypedStorage<8, 8>                                          mUnka67a8a;
    ::ll::UntypedStorage<8, 8>                                          mUnkcc84a6;
    ::ll::UntypedStorage<8, 8>                                          mUnk3e0856;
    ::ll::UntypedStorage<8, 16>                                         mUnkcef061;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)>                      mUnk7d750a;
    ::ll::UntypedStorage<8, 16>                                         mUnk1a885a;
    ::ll::UntypedStorage<8, 8>                                          mUnkb1c29b;
    ::ll::UntypedStorage<1, 1>                                          mUnkfa1924;
    ::ll::UntypedStorage<1, 1>                                          mUnkfcac97;
    ::ll::UntypedStorage<8, 8>                                          mUnk46a5df;
    ::ll::UntypedStorage<8, 16>                                         mUnk46e4fd;
    ::ll::UntypedStorage<8, 16>                                         mUnk7d7bac;
    ::ll::UntypedStorage<8, 8>                                          mUnka68d3b;
    ::ll::UntypedStorage<8, 8>                                          mUnk151d18;
    ::ll::UntypedStorage<8, 8>                                          mUnka8e402;
    ::ll::UntypedStorage<8, 8>                                          mUnkf073f8;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnkf7531b;
    ::ll::UntypedStorage<8, 8>                                          mUnk2137c6;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(1024, 1072)>                  mUnkce830b;
    ::ll::UntypedStorage<8, 8>                                          mUnk58b170;
    ::ll::UntypedStorage<8, 8>                                          mUnkbb7b5e;
    ::ll::UntypedStorage<8, 8>                                          mUnk448367;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(752, 904)> mUnkd8863f;
    ::ll::UntypedStorage<8, 16>                                         mUnk368c5b;
    ::ll::UntypedStorage<8, 16>                                         mUnk7a9702;
    ::ll::UntypedStorage<8, 8>                                          mUnk153b6a;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                      mUnk3ed417;
    ::ll::UntypedStorage<8, 8>                                          mUnk48cf46;
    ::ll::UntypedStorage<8, 8>                                          mUnk42a589;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnk3ac3c7;
    ::ll::UntypedStorage<8, 8>                                          mUnk354ae0;
    ::ll::UntypedStorage<8, 8>                                          mUnk3b6dc0;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnk4ce85a;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnk18cdb1;
    ::ll::UntypedStorage<8, 16>                                         mUnk6c13e2;
    ::ll::UntypedStorage<8, 8>                                          mUnk182cbe;
    ::ll::UntypedStorage<8, 8>                                          mUnk8a0b4b;
    ::ll::UntypedStorage<8, 8>                                          mUnkf0a2cd;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnkb66ce3;
    ::ll::UntypedStorage<8, 8>                                          mUnk229057;
    ::ll::UntypedStorage<8, 16>                                         mUnkba59f5;
    ::ll::UntypedStorage<8, 16>                                         mUnk10fdab;
    ::ll::UntypedStorage<8, 8>                                          mUnk4048f6;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnkc8db1a;
    ::ll::UntypedStorage<8, 8>                                          mUnk5eda95;
    ::ll::UntypedStorage<8, 8>                                          mUnk3de767;
    ::ll::UntypedStorage<8, 8>                                          mUnkab0c16;
    ::ll::UntypedStorage<8, 8>                                          mUnk5fdfd7;
    ::ll::UntypedStorage<8, 8>                                          mUnkd566fb;
    ::ll::UntypedStorage<8, 8>                                          mUnk803f05;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnk1813bd;
    ::ll::UntypedStorage<8, 8>                                          mUnka16264;
    ::ll::UntypedStorage<8, 8>                                          mUnk5156e3;
    ::ll::UntypedStorage<8, 8>                                          mUnk80b620;
    ::ll::UntypedStorage<8, 8>                                          mUnkb33980;
    ::ll::UntypedStorage<1, 1>                                          mUnk4d836f;
    ::ll::UntypedStorage<8, 16>                                         mUnkff1499;
    ::ll::UntypedStorage<8, 8>                                          mUnk987f28;
    ::ll::UntypedStorage<8, 8>                                          mUnk5f82f5;
    ::ll::UntypedStorage<8, 16>                                         mUnk346293;
    ::ll::UntypedStorage<8, 8>                                          mUnkca111e;
    ::ll::UntypedStorage<8, 8>                                          mUnkbce6c8;
    ::ll::UntypedStorage<8, 8>                                          mUnk12cb0b;
    ::ll::UntypedStorage<8, 8>                                          mUnkd40d59;
    ::ll::UntypedStorage<8, 8>                                          mUnka22698;
    ::ll::UntypedStorage<8, 8>                                          mUnk3f72be;
    ::ll::UntypedStorage<8, 8>                                          mUnkff8538;
    ::ll::UntypedStorage<8, 16>                                         mUnk5ab761;
    ::ll::UntypedStorage<8, 8>                                          mUnk63fe7e;
    ::ll::UntypedStorage<8, 8>                                          mUnkc4dafc;
    ::ll::UntypedStorage<8, 8>                                          mUnk2aa0d5;
    ::ll::UntypedStorage<8, 8>                                          mUnk724fb4;
    ::ll::UntypedStorage<8, 8>                                          mUnkb55904;
    ::ll::UntypedStorage<8, 8>                                          mUnkd3c142;
    ::ll::UntypedStorage<8, 8>                                          mUnk84f941;
    ::ll::UntypedStorage<8, 16>                                         mUnk29baa7;
    ::ll::UntypedStorage<8, 16>                                         mUnk1e590f;
    ::ll::UntypedStorage<8, 16>                                         mUnk24b940;
    ::ll::UntypedStorage<8, 16>                                         mUnka907ca;
    ::ll::UntypedStorage<8, 8>                                          mUnkab3ffe;
    ::ll::UntypedStorage<8, 16>                                         mUnk211ac6;
    ::ll::UntypedStorage<8, 8>                                          mUnke56235;
    ::ll::UntypedStorage<8, 8>                                          mUnka3c712;
    ::ll::UntypedStorage<8, 8>                                          mUnkf69bc4;
    ::ll::UntypedStorage<8, 8>                                          mUnk23899d;
    ::ll::UntypedStorage<8, 16>                                         mUnkb57825;
    ::ll::UntypedStorage<8, 8>                                          mUnk8545d1;
    ::ll::UntypedStorage<8, 8>                                          mUnk4204e1;
    ::ll::UntypedStorage<8, 8>                                          mUnk690df7;
    ::ll::UntypedStorage<8, 456>                                        mUnk8e0b9c;
    ::ll::UntypedStorage<8, 8>                                          mUnk6b813d;
    ::ll::UntypedStorage<8, 8>                                          mUnkb1b50c;
    ::ll::UntypedStorage<8, 8>                                          mUnkb83529;
    ::ll::UntypedStorage<8, 8>                                          mUnk6152e7;
    ::ll::UntypedStorage<8, 8>                                          mUnk635f5f;
    ::ll::UntypedStorage<8, 8>                                          mUnkdf2346;
    ::ll::UntypedStorage<8, 16>                                         mUnk689aa9;
    ::ll::UntypedStorage<8, 8>                                          mUnkb9c27a;
    ::ll::UntypedStorage<8, 8>                                          mUnk7a8463;
    ::ll::UntypedStorage<8, 8>                                          mUnk8a7246;
    ::ll::UntypedStorage<8, 8>                                          mUnk663753;
    ::ll::UntypedStorage<8, 8>                                          mUnkf734fa;
    ::ll::UntypedStorage<8, 8>                                          mUnka3e8a7;
    ::ll::UntypedStorage<8, 8>                                          mUnk662767;
    ::ll::UntypedStorage<8, 8>                                          mUnka80f90;
    ::ll::UntypedStorage<8, 8>                                          mUnk6babe3;
    ::ll::UntypedStorage<8, 8>                                          mUnk238449;
    ::ll::UntypedStorage<8, 8>                                          mUnkaa03c8;
    ::ll::UntypedStorage<8, 8>                                          mUnk82ec6d;
    ::ll::UntypedStorage<8, 8>                                          mUnk5ee341;
    ::ll::UntypedStorage<8, 8>                                          mUnk54230c;
    ::ll::UntypedStorage<8, 8>                                          mUnk7d7d51;
    ::ll::UntypedStorage<8, 8>                                          mUnkc18f06;
    ::ll::UntypedStorage<8, 8>                                          mUnk969608;
    ::ll::UntypedStorage<8, 8>                                          mUnkc8acf5;
    ::ll::UntypedStorage<8, 8>                                          mUnk527e91;
    ::ll::UntypedStorage<8, 8>                                          mUnk3e6a1b;
    ::ll::UntypedStorage<8, 8>                                          mUnk9f4ce2;
    ::ll::UntypedStorage<8, 8>                                          mUnk2814b2;
    ::ll::UntypedStorage<8, 8>                                          mUnk68295c;
    ::ll::UntypedStorage<8, 8>                                          mUnk303bcc;
    ::ll::UntypedStorage<8, 8>                                          mUnke5af67;
    ::ll::UntypedStorage<8, 8>                                          mUnkf3d502;
    ::ll::UntypedStorage<8, 8>                                          mUnk96f25d;
    ::ll::UntypedStorage<8, 48>                                         mUnk7169df;
    ::ll::UntypedStorage<8, 8>                                          mUnk221264;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)>                      mUnke857d7;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 16)>                      mUnk3c3653;
    ::ll::UntypedStorage<8, 24>                                         mUnkb55697;
    ::ll::UntypedStorage<8, 24>                                         mUnk306a08;
    ::ll::UntypedStorage<8, 16>                                         mUnk2ab52c;
    ::ll::UntypedStorage<8, 24>                                         mUnkbbc154;
    ::ll::UntypedStorage<8, 24>                                         mUnk88a2eb;
    ::ll::UntypedStorage<8, 8>                                          mUnka6409d;
    ::ll::UntypedStorage<8, 8>                                          mUnkb48f97;
    ::ll::UntypedStorage<8, 8>                                          mUnk93003e;
    ::ll::UntypedStorage<8, 8>                                          mUnk352db3;
    ::ll::UntypedStorage<8, 8>                                          mUnkb3d488;
    ::ll::UntypedStorage<8, 8>                                          mUnk322b10;
    ::ll::UntypedStorage<8, 8>                                          mUnkdac6d2;
    ::ll::UntypedStorage<8, 8>                                          mUnk9100ff;
    ::ll::UntypedStorage<8, 16>                                         mUnk136e42;
    ::ll::UntypedStorage<8, 8>                                          mUnk6a4eab;
    ::ll::UntypedStorage<8, 8>                                          mUnkd1ab16;
    ::ll::UntypedStorage<8, 16>                                         mUnkd3d7c3;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(688, 840)>                    mUnk1d0ea3;
    ::ll::UntypedStorage<8, 8>                                          mUnk457fba;
    ::ll::UntypedStorage<8, 16>                                         mUnkb5b640;
    ::ll::UntypedStorage<8, 16>                                         mUnkd0af6b;
    ::ll::UntypedStorage<8, 8>                                          mUnk24ebdd;
    ::ll::UntypedStorage<8, 8>                                          mUnk940081;
    ::ll::UntypedStorage<8, 8>                                          mUnk6141c2;
    ::ll::UntypedStorage<8, 8>                                          mUnk688fc8;
    ::ll::UntypedStorage<8, 8>                                          mUnk6776a1;
    ::ll::UntypedStorage<8, 8>                                          mUnkc836ab;
    ::ll::UntypedStorage<8, 8>                                          mUnk9222f4;
    ::ll::UntypedStorage<8, 8>                                          mUnk30cd03;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnkb0d820;
    ::ll::UntypedStorage<8, 16>                                         mUnkf2471d;
    ::ll::UntypedStorage<8, 16>                                         mUnk586a9c;
    ::ll::UntypedStorage<8, 24>                                         mUnk728676;
    ::ll::UntypedStorage<8, 16>                                         mUnkeafb05;
    ::ll::UntypedStorage<8, 16>                                         mUnk85a872;
    ::ll::UntypedStorage<1, 1>                                          mUnkd46ea8;
    ::ll::UntypedStorage<4, 4>                                          mUnk35e486;
    ::ll::UntypedStorage<8, 8>                                          mUnkdf713e;
    ::ll::UntypedStorage<8, 16>                                         mUnk1fab41;
    ::ll::UntypedStorage<8, 16>                                         mUnkbc4c35;
    ::ll::UntypedStorage<8, 16>                                         mUnk4cfc87;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                      LL_PLATVAL_SC(mUnke8e317, mUnke4c6c0);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                      LL_PLATVAL_SC(mUnkf12d65, mUnk98b213);
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>                      mUnkb40096;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)>   mUnka48265;
    ::ll::UntypedStorage<1, 1>                                          mUnk9fee54;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initialize() /*override*/;

    virtual ~MinecraftGame() /*override*/;

    virtual bool stop() /*override*/;

    virtual void processActivationArguments(::Bedrock::ActivationArguments const& args) /*override*/;

    virtual void audioEngineOn() /*override*/;

    virtual void audioEngineOff() /*override*/;

    virtual void update() /*override*/;

    virtual void play(::std::string const& name, ::Vec3 const& pos, float volume, float pitch) /*override*/;

    virtual void playUI(::std::string const& name, float volume, float pitch) /*override*/;

    virtual void stopSound(::std::string const& name) /*override*/;

    virtual void stopSounds() /*override*/;

    virtual void setUISize(int w, int h) /*override*/;

    virtual void setRenderingSize(int w, int h) /*override*/;

    virtual void recalculateScene() /*override*/;

    virtual void setSmoothFontStyle() /*override*/;

    virtual void setUIFontStyle() /*override*/;

    virtual ::Bedrock::Threading::Async<void> _startLocalServerAsync(
        ::std::string const&                                          levelId,
        ::std::string const&                                          levelName,
        ::ContentIdentity const&                                      premiumTemplateContentIdentity,
        ::LevelSettings const&                                        settings,
        ::std::unique_ptr<::ServerInitialization::IServerInitializer> initializer,
        ::StartIntent                                                 startIntent
    ) /*override*/;

    virtual void createAndUploadWorldToRealm(
        ::std::string const&                   levelId,
        ::std::string const&                   levelName,
        ::ContentIdentity const&               premiumTemplateContentIdentity,
        ::LevelSettings const&                 settings,
        ::Realms::World                        world,
        ::std::function<void(::Realms::World)> callback
    ) /*override*/;

    virtual bool canStartLocalServer() const /*override*/;

    virtual bool isAudioInitialized() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::SoundEngine> getSoundEngine() const /*override*/;

    virtual ::MusicManager const* getMusicManager() const /*override*/;

    virtual ::MusicManager* getMusicManagerNonConst() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ITextBoxController> getTextBoxController() /*override*/;

    virtual void onLowMemory(::LowMemorySeverity) /*override*/;

    virtual void onAppFocusLost() /*override*/;

    virtual void onAppFocusGained() /*override*/;

    virtual void onAppPaused() /*override*/;

    virtual void onAppUnpaused() /*override*/;

    virtual void setReconnectionCookie(
        ::std::optional<::std::variant<
            ::GameConnectionInfoEx,
            ::Social::MultiplayerGameInfo,
            ::ExperienceJoinRequestInfo,
            ::Realms::RealmId>> const& reconnectCookie
    ) /*override*/;

    virtual ::std::optional<::std::variant<
        ::GameConnectionInfoEx,
        ::Social::MultiplayerGameInfo,
        ::ExperienceJoinRequestInfo,
        ::Realms::RealmId>>
    getReconnectionCookie() /*override*/;

    virtual void onAppPreSuspended() /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual void onAppResumed() /*override*/;

    virtual void onDeviceLost() /*override*/;

    virtual void onAppSurfaceCreated() /*override*/;

    virtual void onAppSurfaceDestroyed() /*override*/;

    virtual void onOperationModeChanged(::OperationMode newMode) /*override*/;

    virtual bool hasNetworkPrivileges(bool onlyWifiAllowed) /*override*/;

    virtual void onPlayerLoaded(::IClientInstance& client, ::Player& player) /*override*/;

    virtual void onDimensionChanged() /*override*/;

    virtual void setDisableInputForAllOtherClients(int id, bool disableStatus) /*override*/;

    virtual void onGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void playerListChanged() /*override*/;

    virtual void onLevelDestruction(::std::string const& levelId) /*override*/;

    virtual void setWorldTransferAction(
        ::std::variant<
            ::LocalWorldTransferActionFunc,
            ::ExternalWorldTransferActionFunc,
            ::RealmTransferActionFunc,
            ::std::monostate>&& worldTransferAction
    ) /*override*/;

    virtual ::std::variant<
        ::LocalWorldTransferActionFunc,
        ::ExternalWorldTransferActionFunc,
        ::RealmTransferActionFunc,
        ::std::monostate> const&
    getWorldTransferAction() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::WorldTransferAgent> const getWorldTransferAgent() const /*override*/;

    virtual void setIsWorldTransferInProgress(bool isWorldTransferInProgress) /*override*/;

    virtual bool isWorldTransferInProgress() const /*override*/;

    virtual void setResetCallbackObject(::ResetCallbackObject* obj) /*override*/;

    virtual void abortPendingGameJoin() /*override*/;

    virtual void
    requestLeaveGame(bool switchScreen, bool sync, ::LeaveGameResourceBehavior resourceBehavior) /*override*/;

    virtual void requestLeaveThenJoinFriendsWorld(::std::string_view serverId) /*override*/;

    virtual void requestLeaveGameWithWorldThumbnail() /*override*/;

    virtual void requestLeaveGameWithWorldThumbnailThenJoinFriendsWorld(::std::string_view serverId) /*override*/;

    virtual void startLeaveGame() /*override*/;

    virtual bool isLeaveGameDone() const /*override*/;

    virtual void destroyGame() /*override*/;

    virtual void setupCommandParser(::IClientInstance& client) /*override*/;

    virtual void onClientCreatedLevel(::IClientInstance& client) /*override*/;

    virtual ::GameRenderer& getGameRenderer() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository> getUIDefRepo() const /*override*/;

    virtual void joinRealmsGame(
        ::Realms::World const&              realm,
        ::Social::GameConnectionInfo const& gameConnection,
        ::PlayerJoinWorldContext            context
    ) /*override*/;

    virtual void joinRealmFromInvite(::Realms::World const& world) /*override*/;

    virtual void joinRealmFromConnectLink(::Realms::World const& world, ::PlayerJoinWorldContext context) /*override*/;

    virtual void setRealmsLoadingLink(bool state) /*override*/;

    virtual void joinRealm(
        ::Realms::World const&                    world,
        ::IMinecraftEventing::RealmConnectionFlow telemetryEventingConnectionFlow,
        ::PlayerJoinWorldContext                  context
    ) /*override*/;

    virtual ::Bedrock::Threading::Async<void> joinMultiplayerGame(
        ::Social::MultiplayerGameInfo const& gameInfo,
        ::PlayerJoinWorldContext             context,
        ::OnlineSafetyDialogVisibility       onlineSafetyDialogVisibility
    ) /*override*/;

    virtual void joinMultiplayerWithAddress(
        ::Social::GameConnectionInfo gameConnection,
        bool                         joiningLocalServer,
        ::std::string const&         serverName,
        ::std::string const&         worldName,
        ::NetworkType                networkTypeOverride,
        ::std::shared_ptr<bool>      userCancelled,
        ::PlayerJoinWorldContext     context
    ) /*override*/;

    virtual void joinRemoteServerWithAddress(
        ::Social::GameConnectionInfo gameConnection,
        ::std::string const&         serverName,
        ::std::string const&         worldName,
        ::NetworkType                networkTypeOverride,
        ::std::shared_ptr<bool>      userCancelled,
        ::PlayerJoinWorldContext     context
    ) /*override*/;

    virtual bool isLocalPlayer(::ActorUniqueID const& id) const /*override*/;

    virtual void setLeaveGameInProgressAsReadyToContinue() /*override*/;

    virtual bool isPrimaryClientInstanceReady() const /*override*/;

    virtual void ensureAllClientsAreLeaving() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> getPrimaryClientInstance() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IClientInstance const> getPrimaryClientInstance() const /*override*/;

    virtual ::ItemRegistryRef getClientItemRegistry() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem> getNewPlayerSystem() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem const> getNewPlayerSystem() const /*override*/;

    virtual ::std::map<::SubClientId, ::std::shared_ptr<::IClientInstance>> getClientInstanceMap() /*override*/;

    virtual ::std::map<::SubClientId, ::std::shared_ptr<::IClientInstance const>> getClientInstanceMap() const
        /*override*/;

    virtual ::std::shared_ptr<::IClientInstance const>
    tryGetClientInstanceFromPlayerUUID(::mce::UUID const& playerId) const /*override*/;

    virtual uint getUIRenderClientMask() const /*override*/;

    virtual uint64 getClientInstanceCount() const /*override*/;

    virtual void forEachClientInstance(::std::function<void(::IClientInstance&)> callback) /*override*/;

    virtual ::LocalPlayer* getPrimaryLocalPlayer() /*override*/;

    virtual ::LocalPlayer const* getPrimaryLocalPlayer() const /*override*/;

    virtual bool isPrimaryLevelCrossPlatformMultiplayer() const /*override*/;

    virtual bool isPrimaryLevelMultiplayer() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::GuiData> getPrimaryGuiData() /*override*/;

    virtual ::std::shared_ptr<::OptionRegistry> getPrimaryUserOptions() /*override*/;

    virtual ::std::shared_ptr<::OptionRegistry const> getPrimaryUserOptions() const /*override*/;

    virtual bool isPrimaryUserSigninInProgress() const /*override*/;

    virtual void resetInput() /*override*/;

    virtual ::PixelCalc const& getDpadScale() const /*override*/;

    virtual void setKeyboardForcedHeight(float height, bool isShowSignal) /*override*/;

    virtual bool canActivateKeyboard() /*override*/;

    virtual void reloadAnimationAndGeometryData(bool sync) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> getGeometryGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::BlockCullingGroup> getBlockCullingGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ClientBlockPipeline::SchematicsRepository> getSchematicsRepository() const
        /*override*/;

    virtual ::ParticleEffectGroup& getParticleEffectGroup() const /*override*/;

    virtual ::DeferredLighting& getDeferredLighting() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition> getContentAcquisition() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> getOfferRepository() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::TrialManager> getTrialManager() const /*override*/;

    virtual bool isTrialManagerInitialized() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::PersonaService> getPersonaService() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> getExperienceSystemsManager() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> getContentCatalogService() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::LayoutService> getLayoutService() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::LayoutRefreshEventSource> getLayoutRefreshEventSource() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache>
    getLocalHydratingLayoutServiceCache() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> getStoreCatalog() const /*override*/;

    virtual ::ServiceDrivenImageRepository& getServiceImageRepository() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::LibraryRepository> getLibraryRepository() const /*override*/;

    virtual ::std::shared_ptr<::ActorAnimationGroup> getActorAnimationGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ActorAnimationControllerGroup> getActorAnimationControllerGroup() const
        /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository const> getThirdPartyServerRepository() const
        /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> getThirdPartyServerRepository() /*override*/;

    virtual ::std::shared_ptr<::SkinRepository> getSkinRepository() const /*override*/;

    virtual ::PersonaRepository& getPersonaRepository() const /*override*/;

    virtual ::MarketplaceServicesManager& getMarketplaceServicesManager() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> getWorldTemplateManager() const /*override*/;

    virtual ::World::WorldSystem& getWorldSystem() const /*override*/;

    virtual bool isWorldSystemReady() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsSystem> getRealmsSystem() const /*override*/;

    virtual ::Social::SocialSystem& getSocialSystem() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Parties::PartySystem> getPartySystem() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> getUIProgressTips() const /*override*/;

    virtual ::IResourcePackRepository& getResourcePackRepository() const /*override*/;

    virtual ::ResourcePackManager& getResourcePackManager() const /*override*/;

    virtual ::ResourcePackManager& getServerResourcePackManager() /*override*/;

    virtual ::PackManifestFactory& getPackManifestFactory() /*override*/;

    virtual ::PlayerMessagingService& getPlayerMessagingService() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> getKeyProvider() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider const> getAccessibilityProvider() const
        /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider> getAccessibilityProvider() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> getContentTierManager() const /*override*/;

    virtual ::PackSourceFactory& getPackSourceFactory() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> getResourceLoadManager() /*override*/;

    virtual ::ILevelListCache& getLevelListCache() /*override*/;

    virtual bool hasAllValidCrossPlatformSkin() const /*override*/;

    virtual ::PackDownloadManager& getPackDownloadManager() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> getLinkedAssetValidator() const /*override*/;

#if defined(LL_PLAT_C)
    virtual ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> getLinkedAssetValidator() /*override*/;
#endif

    virtual bool isMultiplayerServiceManagerReady() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> getMultiplayerServiceManager() const
        /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> getUserManager() const /*override*/;

    virtual ::IMinecraftEventing& getEventing() const /*override*/;

    virtual ::ServerInstance* getServerInstance() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ServerInstance> getServerInstanceNonOwnPtr() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ClientNetworkSystem> getClientNetworkSystemPtr() /*override*/;

    virtual ::ClientNetworkSystem& getClientNetworkSystem() /*override*/;

    virtual ::ClientNetworkSystem const& getClientNetworkSystem() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity> getActiveDirectoryIdentity() /*override*/;

    virtual void clearCache() /*override*/;

    virtual void releaseClientSubId(::SubClientId subid) /*override*/;

    virtual bool isStartingGame() const /*override*/;

    virtual bool isSplitscreenJoinEnabled() const /*override*/;

    virtual bool canAddSplitscreenSubClient(int controllerId) const /*override*/;

    virtual void addSubClientInstanceAndAssociateToUser(int controllerId) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> retrieveCIDToClientMap() /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    registerSplitScreenChangedListener(::std::function<void(uchar)> callback) const /*override*/;

    virtual uchar getSplitScreenCount() const /*override*/;

#if defined(LL_PLAT_C)
    virtual float calculateScreenSizeToResolutionScalar(int width, int height) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual float calculateScreenSizeToResolutionScalar(int const width, int const height) const /*override*/;
#endif

    virtual ::Bedrock::NotNullNonOwnerPtr<::GlobalResourcesCrashRecovery const> GetGlobalResourcesCrashRecovery() const
        /*override*/;

    virtual bool isReadyToRender() const /*override*/;

    virtual bool isShowingLoadingScreen() const /*override*/;

    virtual bool isRenderingLoadingScreen() const /*override*/;

    virtual void registerUpsellScreen() /*override*/;

    virtual ::SceneFactory& getPrimarySceneFactory() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> getMainSceneStack() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> getMainSceneStack() /*override*/;

    virtual ::OreUI::Router& getUIRouter() /*override*/;

    virtual ::OreUI::DataProviderManager_DEPRECATED& getDataProviderManager() /*override*/;

    virtual ::std::weak_ptr<::RealmsAPI> getRealms() /*override*/;

    virtual ::Realms::ContentService& getRealmsContentService() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsServices> getRealmsServices() /*override*/;

    virtual ::std::weak_ptr<::ClubsService> getClubsService() /*override*/;

    virtual ::std::shared_ptr<::Realms::GenericRequestServiceHandler> getGenericRealmsService() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Realms::SubscriptionService> getRealmsSubscriptionService() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::PresenceManager> getPresenceManager() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::EduSystems> getEduSystems() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::EduSystems const> getEduSystems() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Minecraft> getPrimaryMinecraft() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Automation::AutomationClient> getAutomationClient() const /*override*/;

    virtual bool isDedicatedServer() const /*override*/;

    virtual bool isEduMode() const /*override*/;

    virtual void onNetworkMaxPlayersChanged(uint newMaxPlayerCount) /*override*/;

    virtual ::IGameModuleApp& getGameModule() /*override*/;

    virtual ::IGameModuleShared& getGameModuleShared() /*override*/;

    virtual void requestServerShutdown() /*override*/;

    virtual void setLaunchedFromLegacyVersion(bool launchedFromLegacyVersion) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> getFileArchiver() const /*override*/;

    virtual bool requestInGamePause(::SubClientId const& subClient, bool status) /*override*/;

    virtual ::InputMode getCurrentInputMode() const /*override*/;

    virtual void handleInputPaneHidden() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::LevelLoader> getLevelLoader() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ExternalContentManager> getContentManager() /*override*/;

    virtual ::IContentManager& getResourceContentManager() /*override*/;

    virtual ::std::string getMultiplayerDisabledTextTitle(::MultiplayerLockedContext context) const /*override*/;

    virtual ::std::string getMultiplayerDisabledTextBody(::MultiplayerLockedContext context) const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IExternalServerFile> getExternalServer() const /*override*/;

    virtual ::std::shared_ptr<::mce::TextureGroup> getTextureGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> getStoreCacheTextures() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> getMinecraftGraphics() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas> getTextureAtlas() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IUIRepository> getUIRepository() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::SeasonsRenderer> getSeasonsRenderer() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> getFilePathManager() /*override*/;

    virtual void setUseFontOverrides(bool useOverrides) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FontRepository const> getFontRepository() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::EmoticonManager const> getEmoticonManager() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::TextToIconMapper const> getTextToIconMapper() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::TextToIconMapper> getTextToIconMapper() /*override*/;

    virtual bool getMouseGrabbed() const /*override*/;

    virtual void navigateToPlayScreenFriendsTab() /*override*/;

    virtual bool hasActorResourceDefinitionGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> getActorResourceDefinitionGroup() const
        /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::RenderControllerGroup const> getRenderControllerGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::RenderControllerGroup> getRenderControllerGroup() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup>
    getActorResourceDefinitionGroupMutable() /*override*/;

#if defined(LL_PLAT_A)
    virtual ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> getLinkedAssetValidator() /*override*/;
#endif

    virtual ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> getOreUIResourceAllowList() /*override*/;

    virtual ::Bedrock::Threading::Async<::Core::PathBuffer<::std::string>>
    requestScreenshot(::ScreenshotOptions& screenshotOptions) /*override*/;

    virtual void onActiveResourcePacksChanged(::ResourcePackManager& mgr) /*override*/;

    virtual bool onFullPackStackInvalid() /*override*/;

    virtual void onLanguageSubpacksChanged() /*override*/;

    virtual void onBaseGamePackDownloadComplete() /*override*/;

    virtual void displayActiveDirectoryLoginDialog() /*override*/;

    virtual void handleReloadUIDefinitions() /*override*/;

    virtual void onPushNotificationReceived(::PushNotificationMessage const& msg) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FlightingService> getFlightingService() const /*override*/;

    virtual ::std::shared_ptr<::FlightingService> getFlightingServicePtr() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::TreatmentPackDownloadMonitor const> getTreatmentPackDownloadMonitor() const
        /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> getEntitlementManager() /*override*/;

    virtual ::IDlcValidation& getDlcValidation() /*override*/;

    virtual ::ServicesManager& getServicesManager() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::SunsettingManager> getSunsettingManager() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::DateManager> getDateManager() const /*override*/;

    virtual void grabMouse() /*override*/;

    virtual void releaseMouse() /*override*/;

    virtual void muteAudio() /*override*/;

    virtual void unMuteAudio() /*override*/;

    virtual uint64 generateClientId(
        bool                              forceReset,
        bool&                             generatedNewId,
        uint64                            clientIdModifier,
        ::std::shared_ptr<::Social::User> user
    ) /*override*/;

    virtual bool isHostingLocalDedicatedServer() const /*override*/;

    virtual void shutdownServer() /*override*/;

    virtual void pauseContentDownloads() /*override*/;

    virtual void resumeContentDownloads() /*override*/;

    virtual ::UIMeasureStrategy& getUIMeasureStrategy() /*override*/;

    virtual void copyInternalSettingsFolderToExternalLocation() const /*override*/;

    virtual void onClientLevelExit(::IClientInstance& exitClient, uint exitCode) /*override*/;

    virtual void resetThreadCallbacks() /*override*/;

    virtual bool isInGame() const /*override*/;

    virtual bool isInServer() const /*override*/;

    virtual bool isInRealm() const /*override*/;

    virtual void fadeOutMusic() /*override*/;

    virtual bool isInitialized() const /*override*/;

    virtual bool useMinecraftVersionOfXBLUI() const /*override*/;

    virtual int getMaxPlayerCount() const /*override*/;

    virtual void setProfilerIsOn(bool val) /*override*/;

    virtual void
    onPrimaryUserReconnect(::Social::UserPlatformConnectionResult status, bool isUserInitiated) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::CubemapBackgroundResources> getCubemapBackgroundResources() /*override*/;

    virtual void setAppWillTerminate(bool willTerminate) /*override*/;

    virtual ::DeferredTasksManager<::DeferredTaskCategory>& getDeferredTasks() /*override*/;

    virtual void onForceCloudSave() /*override*/;

    virtual void onOptionsLoadBegin() /*override*/;

    virtual void onOptionsLoadComplete() /*override*/;

    virtual bool shouldShowRatingsPrompt() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ServerInstanceEventCoordinator>
    getServerInstanceEventCoordinator() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IApp> getApp() /*override*/;

    virtual bool getSuspended() const /*override*/;

    virtual bool isResuming() const /*override*/;

    virtual void doPrimaryClientReadyWork(::std::function<void()> workFn) /*override*/;

    virtual void doUserManagerReadyWork(::std::function<void()> workFn) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ScreenshotRecorder> getScreenshotRecorder() /*override*/;

    virtual bool isEditorModeEnabled() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::ContentLogFileEndPoint> const getContentFileLogEndPoint() const /*override*/;

    virtual bool isMusicEnabled() const /*override*/;

    virtual void queueCustomMusic(
        ::std::string const& eventName,
        float                volume,
        float                fadeoutSeconds,
        ::MusicRepeatMode    playMode
    ) /*override*/;

    virtual void playCustomMusic(
        ::std::string const& eventName,
        float                volume,
        float                fadeoutSeconds,
        ::MusicRepeatMode    playMode
    ) /*override*/;

    virtual void setMusicCommandVolumeMultiplier(float volumeMultiplier) /*override*/;

    virtual void stopCustomMusic(float fadeoutSeconds) /*override*/;

    virtual ::EntityContext& getEntity() const /*override*/;

    virtual ::AppSystemRegistry& getAppSystemRegistry() /*override*/;

    virtual void onLanguageChanged(::std::string const& code, bool languageSystemInitializing) /*override*/;

    virtual void onLanguageKeywordsLoadedFromPack(::PackManifest const& manifest) /*override*/;

    virtual void onLanguagesLoaded() /*override*/;

    virtual void buildTreatmentPackStack(bool fireEvents) const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> getLevelDbEnv() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::ChunkSource>
    getClientGenChunkSource(::DimensionType const& dimensionType) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> getProfanityContext() /*override*/;

    virtual double getGameUpdateDurationInSeconds() const /*override*/;

    virtual void queueSubclientRemoval(::SubClientId subid) /*override*/;

    virtual void logoffAllSubclients() /*override*/;

    virtual void setIsInGame(bool isInGame) /*override*/;

    virtual void createClientItemRegistry() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::MinecraftInputHandler> getInput() const /*override*/;

    virtual ::std::unique_ptr<::LocalServerLauncher::IGameInterface> createGameInterface() /*override*/;

    virtual ::std::unique_ptr<::LocalServerLauncher::IServerInstanceBuilder> createServerBuilder() /*override*/;

    virtual ::std::unique_ptr<::LocalServerLauncher::GameDependencies> createGameDependencies() /*override*/;

    virtual ::TaskGroup& _getServerInitTaskGroup() /*override*/;

    virtual bool isMultiPlayerInitialized() const /*override*/;

    virtual bool
    checkMultiPlayerPermission(::std::optional<::Social::MultiplayerServiceIdentifier> service) /*override*/;

    virtual bool isPlayingLevel() const /*override*/;

    virtual void initImpl() /*override*/;

    virtual void refocusMouse(bool lostMouse) /*override*/;

    virtual void setMouseType(::Bedrock::Input::PointerType type) /*override*/;

    virtual void onNotify(::edu::auth::CredentialsAcquired const& state) /*override*/;

    virtual void onNotify(::edu::auth::CredentialsRefreshSuccess const& state) /*override*/;

    virtual void onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsLost> const& state) /*override*/;

    virtual bool checkForPiracy() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::DevConsoleLogger> getDevConsoleLogger() const /*override*/;

    virtual void completeServerStartup(
        ::std::shared_ptr<::LocalServerLauncher::ServerInitData> serverInitData,
        ::LocalServerLauncher::ServerLaunchResult&&              result
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MinecraftGame(::MinecraftGameArguments&& args);

    MCAPI void _InitComplete();

    MCNAPI void _LoadRendererAssets();

    MCNAPI void _addSubClientInstanceAndAssociateToUserInternal(int controllerId, bool isInitialCheck);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _beginReloadingResources();

    MCNAPI void _buildClientStack();

    MCNAPI void _buildClientStartupStack();

    MCNAPI bool _checkIfEduPreventsPlay();

    MCNAPI bool _clientUpdate();

    MCNAPI void _configureLighting();

    MCNAPI ::LocalServerLauncher::Impl::AllDependencies _createAllDependencies();

#if defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::ClientInstance> _createClientInstance(::SubClientId id, int controller);

    MCNAPI ::brstd::move_only_function<::std::unique_ptr<::IClientDimensionExtensions>(bool) const>
    _createDimensionExtensionsFactory(bool isClientSide);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::brstd::move_only_function<::std::unique_ptr<::IClientDimensionExtensions>(bool) const>
    _createDimensionExtensionsFactory(bool isClientSide);
#endif

    MCNAPI ::std::unique_ptr<::GameModuleClient> _createGameModuleClient(::SubClientId id);

    MCNAPI void _createPartySystem();

    MCNAPI void _createSceneFactory(::IClientInstance& client);

    MCNAPI void _cycleRoundRobinClientSubId();

    MCNAPI ::std::unique_ptr<::ResourcePackStack> _deserializeGlobalResourcePacks();

    MCNAPI void _deviceReinitialization(
        ::SerialWorkList&                                         workList,
        ::std::optional<::dragon::framerenderer::DebugParameters> initDebugOptions
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _finishReloadingResources(::ResourcePackManager& mgr, bool fullVanillaPackOnStack);

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> _getSwitchableMaterialList() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Threading::Async<void> _handleMultiplayerServiceJoinResult(
        ::Social::MultiplayerServiceIdentifier gameServiceProvider,
        ::Social::JoinGameStatus               succeeded,
        ::Social::MultiplayerGameInfo const&   newGame,
        bool                                   isLan
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<void> _handleMultiplayerServiceJoinResult(
        ::Social::MultiplayerServiceIdentifier const gameServiceProvider,
        ::Social::JoinGameStatus                     succeeded,
        ::Social::MultiplayerGameInfo const&         newGame,
        bool                                         isLan
    );
#endif

    MCNAPI ::SerialWorkList::WorkResult _initLogging();

    MCNAPI void _initMinecraftGame();

    MCNAPI ::SerialWorkList::WorkResult _initOreUISystem(::std::shared_ptr<::MinecraftGame::InitContext> initContext);

    MCNAPI void _initPerMachineOptionObservers();

    MCNAPI void _initPerUserOptionObservers(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);

    MCNAPI void _initServicesManager();

    MCNAPI ::SerialWorkList::WorkResult _initStep2();

    MCNAPI ::SerialWorkList::WorkResult _initStep3();

    MCNAPI ::SerialWorkList::WorkResult _initUserComplete();

    MCNAPI ::SerialWorkList::WorkResult _initializeFrameBuilder();

    MCNAPI bool _isGameplayPaused();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _joinMultiplayerAfterTransportLayerDetermined(
        ::Social::GameConnectionInfo gameConnection,
        bool                         joiningLocalServer,
        ::std::string const&         serverName,
        ::std::string const&         worldName,
        ::NetworkType                networkTypeOverride,
        ::PlayerJoinWorldContext     context,
        ::TransportLayer             serverTransportLayer
    );

    MCNAPI ::Bedrock::Threading::Async<void> _joinMultiplayerGame(
        ::Social::MultiplayerGameInfo const& gameToJoin,
        ::std::string const&                 multiplayerCorrelationId,
        ::PlayerJoinWorldContext             context,
        ::OnlineSafetyDialogVisibility       onlineSafetyDialogVisibility
    );

    MCNAPI void _loadInitialPackResources(::ResourcePackManager& mgr, bool fullVanillaPackOnStack);

    MCNAPI void _loadLanguageData();

    MCNAPI void _loadLastGlobalResourcePacksFromFile(bool waitForUIReload);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _onActiveResourcePacksChanged(::ResourcePackManager& mgr, bool fullVanillaPackOnStack);

    MCNAPI ::SerialWorkList::WorkResult _onDeviceRestoreFinish();

    MCNAPI void _onEntitlementsChanged();

    MCNAPI void _onEntitlementsChangedNotifyUI();

    MCNAPI void _onItemAtlasReloaded();

    MCNAPI void _onPrimaryUserConnectComplete(
        ::Social::UserPlatformConnectionResult status,
        bool                                   runStartScreen,
        bool                                   userInitiated
    );

    MCNAPI ::SerialWorkList::WorkResult _onResumeBegin();

    MCNAPI ::SerialWorkList::WorkResult _onResumeFinish();

    MCNAPI ::SerialWorkList::WorkResult _onResumeHttp();

    MCNAPI ::SerialWorkList::WorkResult _onResumePrimaryClient();

    MCNAPI ::SerialWorkList::WorkResult _onResumeQueueFontReloadTextures();

    MCNAPI ::SerialWorkList::WorkResult _onResumeQueueReloadActors();

    MCNAPI ::SerialWorkList::WorkResult _onResumeQueueReloadAnimation();

    MCNAPI ::SerialWorkList::WorkResult _onResumeQueueReloadParticleEffects();

    MCNAPI ::SerialWorkList::WorkResult _onResumeQueueReloadTextures();

    MCNAPI ::SerialWorkList::WorkResult _onResumeQueueReloadTexturesAtlas();

    MCNAPI ::SerialWorkList::WorkResult _onResumeReloadDefaultLighting();

    MCNAPI ::SerialWorkList::WorkResult _onResumeRestartServices();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitFontReloadTextures();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitPreviousResourceLoads();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitReloadActors();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitReloadAnimation();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitReloadParticleEffects();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitReloadTextures();

    MCNAPI ::SerialWorkList::WorkResult _onResumeWaitReloadTexturesAtlas();

    MCNAPI void _onSplitScreenChanged();

    MCNAPI void _onTTSOptionChanged();

    MCNAPI void _onTTSOptionChanged(bool enabled);

    MCNAPI void _onTerrainAtlasReloaded();

    MCNAPI void _onTextureAtlasStatus(::TextureAtlasStatus const& status);

    MCNAPI void _onUserSigninXboxLive(uint userId);

    MCNAPI void _performNetworkReadyActions();

    MCNAPI void _preCacheOutOfGameOreUIViews();

    MCNAPI void _recomputeResolution();

#if defined(LL_PLAT_C)
    MCNAPI void _registerClientOptionObserver(
        ::SubClientId                          clientId,
        ::Option*                              option,
        ::std::function<void(::Option const&)> onValueChangeCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _registerClientOptionObserver(
        ::SubClientId const                    clientId,
        ::Option*                              option,
        ::std::function<void(::Option const&)> onValueChangeCallback
    );
#endif

    MCNAPI void _registerPrimaryUserOptionLock(::Option* option, ::std::function<void(bool&)> isModifiableCondition);

    MCNAPI void
    _registerPrimaryUserOptionObserver(::Option* option, ::std::function<void(::Option const&)> onValueChangeCallback);

    MCNAPI void _reloadLightingTextures();

    MCNAPI void _removePendingSubclients();

#if defined(LL_PLAT_C)
    MCNAPI void _setupFrameBuilderOptimizer();
#endif

    MCNAPI void _setupRenderer();

    MCNAPI void _terminateRenderer();

    MCNAPI void _tryFireWorldLoadPerformance();

    MCNAPI void _unregisterOnInitUriListeners();

    MCNAPI void _update();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _updateBiomeBlendingAndAtmosphericScattering(
        float           timeOfDay,
        float           intensityMultiplier,
        ::DimensionType dimensionId
    );

    MCNAPI void _updateDeferredLightingPresets();

    MCNAPI void _updateLightingModel();

    MCNAPI void _updateProfilerLite();

    MCNAPI void _updateTextureAtlasPBRData(::TextureAtlas const& textureAtlas, bool terrain);

    MCNAPI void adjustClientsUISize();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void cleanReloadMaterials();

    MCNAPI void doInitializationCompleteWork(::std::function<void()> workFn);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void endFrame();

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> getClientInstance(::SubClientId subid);
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::Social::ManagedChat::ManagedChatClient> getManagedChatClient();

    MCNAPI ::Bedrock::NonOwnerPointer<::ServerNetworkHandler> getServerNetworkHandler();

    MCNAPI void handleShowUpsellScreen(bool timeExpired);

    MCNAPI void initEventing();

    MCNAPI bool isInEduMultiplayerSession();

    MCNAPI bool isServerVisible();

    MCNAPI void onTick();

    MCNAPI bool primaryLevelExists() const;

    MCNAPI void startFrame();

    MCNAPI void tickInput();

#if defined(LL_PLAT_C)
    MCNAPI bool tryGetIdForNewSubClient(int controllerId, ::SubClientId& outNewClientId, bool isInitialCheck) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    tryGetIdForNewSubClient(int controllerId, ::SubClientId& outNewClientId, bool const isInitialCheck) const;
#endif

    MCNAPI void updateAudio(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client, ::Timer const& timer);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void updateGraphics(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client, ::Timer const& timer);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ClientInstance>
    _createClientInstance(::SubClientId id, ::LatencyGraphDisplay* latencyDisplay, int controller);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftGame& operator=(MinecraftGame const&);
    MinecraftGame();
    MinecraftGame(MinecraftGame const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MinecraftGameArguments&& args);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

    MCNAPI bool $stop();

    MCNAPI void $processActivationArguments(::Bedrock::ActivationArguments const& args);

    MCNAPI void $audioEngineOn();

    MCNAPI void $audioEngineOff();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $update();

    MCNAPI void $play(::std::string const& name, ::Vec3 const& pos, float volume, float pitch);

    MCNAPI void $playUI(::std::string const& name, float volume, float pitch);

    MCNAPI void $stopSound(::std::string const& name);

    MCNAPI void $stopSounds();

    MCNAPI void $setUISize(int w, int h);

    MCNAPI void $setRenderingSize(int w, int h);

    MCNAPI void $recalculateScene();

    MCNAPI void $setSmoothFontStyle();

    MCNAPI void $setUIFontStyle();

    MCNAPI ::Bedrock::Threading::Async<void> $_startLocalServerAsync(
        ::std::string const&                                          levelId,
        ::std::string const&                                          levelName,
        ::ContentIdentity const&                                      premiumTemplateContentIdentity,
        ::LevelSettings const&                                        settings,
        ::std::unique_ptr<::ServerInitialization::IServerInitializer> initializer,
        ::StartIntent                                                 startIntent
    );

    MCNAPI void $createAndUploadWorldToRealm(
        ::std::string const&                   levelId,
        ::std::string const&                   levelName,
        ::ContentIdentity const&               premiumTemplateContentIdentity,
        ::LevelSettings const&                 settings,
        ::Realms::World                        world,
        ::std::function<void(::Realms::World)> callback
    );

    MCNAPI bool $canStartLocalServer() const;

    MCNAPI bool $isAudioInitialized() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::SoundEngine> $getSoundEngine() const;

    MCNAPI ::MusicManager const* $getMusicManager() const;

    MCNAPI ::MusicManager* $getMusicManagerNonConst() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ITextBoxController> $getTextBoxController();

    MCNAPI void $onLowMemory(::LowMemorySeverity);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onAppFocusLost();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onAppFocusGained();

    MCNAPI void $onAppPaused();

    MCNAPI void $onAppUnpaused();

    MCNAPI void $setReconnectionCookie(
        ::std::optional<::std::variant<
            ::GameConnectionInfoEx,
            ::Social::MultiplayerGameInfo,
            ::ExperienceJoinRequestInfo,
            ::Realms::RealmId>> const& reconnectCookie
    );

    MCNAPI ::std::optional<::std::variant<
        ::GameConnectionInfoEx,
        ::Social::MultiplayerGameInfo,
        ::ExperienceJoinRequestInfo,
        ::Realms::RealmId>>
    $getReconnectionCookie();

    MCNAPI void $onAppPreSuspended();

    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppResumed();

    MCNAPI void $onDeviceLost();

    MCNAPI void $onAppSurfaceCreated();

    MCNAPI void $onAppSurfaceDestroyed();

    MCNAPI void $onOperationModeChanged(::OperationMode newMode);

    MCNAPI bool $hasNetworkPrivileges(bool onlyWifiAllowed);

    MCNAPI void $onPlayerLoaded(::IClientInstance& client, ::Player& player);

    MCNAPI void $onDimensionChanged();

    MCNAPI void $setDisableInputForAllOtherClients(int id, bool disableStatus);

    MCNAPI void $onGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void $playerListChanged();

    MCNAPI void $onLevelDestruction(::std::string const& levelId);

    MCNAPI void $setWorldTransferAction(
        ::std::variant<
            ::LocalWorldTransferActionFunc,
            ::ExternalWorldTransferActionFunc,
            ::RealmTransferActionFunc,
            ::std::monostate>&& worldTransferAction
    );

    MCNAPI ::std::variant<
        ::LocalWorldTransferActionFunc,
        ::ExternalWorldTransferActionFunc,
        ::RealmTransferActionFunc,
        ::std::monostate> const&
    $getWorldTransferAction() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::WorldTransferAgent> const $getWorldTransferAgent() const;

    MCNAPI void $setIsWorldTransferInProgress(bool isWorldTransferInProgress);

    MCNAPI bool $isWorldTransferInProgress() const;

    MCNAPI void $setResetCallbackObject(::ResetCallbackObject* obj);

    MCNAPI void $abortPendingGameJoin();

    MCNAPI void $requestLeaveGame(bool switchScreen, bool sync, ::LeaveGameResourceBehavior resourceBehavior);

    MCNAPI void $requestLeaveThenJoinFriendsWorld(::std::string_view serverId);

    MCNAPI void $requestLeaveGameWithWorldThumbnail();

    MCNAPI void $requestLeaveGameWithWorldThumbnailThenJoinFriendsWorld(::std::string_view serverId);

    MCNAPI void $startLeaveGame();

    MCNAPI bool $isLeaveGameDone() const;

    MCNAPI void $destroyGame();

    MCNAPI void $setupCommandParser(::IClientInstance& client);

    MCNAPI void $onClientCreatedLevel(::IClientInstance& client);

    MCNAPI ::GameRenderer& $getGameRenderer() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository> $getUIDefRepo() const;

    MCNAPI void $joinRealmsGame(
        ::Realms::World const&              realm,
        ::Social::GameConnectionInfo const& gameConnection,
        ::PlayerJoinWorldContext            context
    );

    MCNAPI void $joinRealmFromInvite(::Realms::World const& world);

    MCNAPI void $joinRealmFromConnectLink(::Realms::World const& world, ::PlayerJoinWorldContext context);

    MCNAPI void $setRealmsLoadingLink(bool state);

    MCNAPI void $joinRealm(
        ::Realms::World const&                    world,
        ::IMinecraftEventing::RealmConnectionFlow telemetryEventingConnectionFlow,
        ::PlayerJoinWorldContext                  context
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::Bedrock::Threading::Async<void> $joinMultiplayerGame(
        ::Social::MultiplayerGameInfo const& gameInfo,
        ::PlayerJoinWorldContext             context,
        ::OnlineSafetyDialogVisibility       onlineSafetyDialogVisibility
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $joinMultiplayerWithAddress(
        ::Social::GameConnectionInfo gameConnection,
        bool                         joiningLocalServer,
        ::std::string const&         serverName,
        ::std::string const&         worldName,
        ::NetworkType                networkTypeOverride,
        ::std::shared_ptr<bool>      userCancelled,
        ::PlayerJoinWorldContext     context
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $joinRemoteServerWithAddress(
        ::Social::GameConnectionInfo gameConnection,
        ::std::string const&         serverName,
        ::std::string const&         worldName,
        ::NetworkType                networkTypeOverride,
        ::std::shared_ptr<bool>      userCancelled,
        ::PlayerJoinWorldContext     context
    );

    MCNAPI bool $isLocalPlayer(::ActorUniqueID const& id) const;

    MCNAPI void $setLeaveGameInProgressAsReadyToContinue();

    MCNAPI bool $isPrimaryClientInstanceReady() const;

    MCNAPI void $ensureAllClientsAreLeaving() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> $getPrimaryClientInstance();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IClientInstance const> $getPrimaryClientInstance() const;

    MCNAPI ::ItemRegistryRef $getClientItemRegistry() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem> $getNewPlayerSystem();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::NewPlayerSystem const> $getNewPlayerSystem() const;

    MCNAPI ::std::map<::SubClientId, ::std::shared_ptr<::IClientInstance>> $getClientInstanceMap();

    MCNAPI ::std::map<::SubClientId, ::std::shared_ptr<::IClientInstance const>> $getClientInstanceMap() const;

    MCNAPI ::std::shared_ptr<::IClientInstance const>
    $tryGetClientInstanceFromPlayerUUID(::mce::UUID const& playerId) const;

    MCNAPI uint $getUIRenderClientMask() const;

    MCNAPI uint64 $getClientInstanceCount() const;

    MCNAPI void $forEachClientInstance(::std::function<void(::IClientInstance&)> callback);

    MCNAPI ::LocalPlayer* $getPrimaryLocalPlayer();

    MCNAPI ::LocalPlayer const* $getPrimaryLocalPlayer() const;

    MCNAPI bool $isPrimaryLevelCrossPlatformMultiplayer() const;

    MCNAPI bool $isPrimaryLevelMultiplayer() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GuiData> $getPrimaryGuiData();

    MCNAPI ::std::shared_ptr<::OptionRegistry> $getPrimaryUserOptions();

    MCNAPI ::std::shared_ptr<::OptionRegistry const> $getPrimaryUserOptions() const;

    MCNAPI bool $isPrimaryUserSigninInProgress() const;

    MCNAPI void $resetInput();

    MCNAPI ::PixelCalc const& $getDpadScale() const;

    MCNAPI void $setKeyboardForcedHeight(float height, bool isShowSignal);

    MCNAPI bool $canActivateKeyboard();

    MCNAPI void $reloadAnimationAndGeometryData(bool sync);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> $getGeometryGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::BlockCullingGroup> $getBlockCullingGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ClientBlockPipeline::SchematicsRepository> $getSchematicsRepository() const;

    MCNAPI ::ParticleEffectGroup& $getParticleEffectGroup() const;

    MCNAPI ::DeferredLighting& $getDeferredLighting() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ContentAcquisition> $getContentAcquisition() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IOfferRepository> $getOfferRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TrialManager> $getTrialManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::PersonaService> $getPersonaService() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ExperienceSystemsManager> $getExperienceSystemsManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> $getContentCatalogService() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::LayoutService> $getLayoutService() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::LayoutRefreshEventSource> $getLayoutRefreshEventSource() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ILocalHydratingLayoutServiceCache>
    $getLocalHydratingLayoutServiceCache() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> $getStoreCatalog() const;

    MCNAPI ::ServiceDrivenImageRepository& $getServiceImageRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::LibraryRepository> $getLibraryRepository() const;

    MCNAPI ::std::shared_ptr<::ActorAnimationGroup> $getActorAnimationGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActorAnimationControllerGroup> $getActorAnimationControllerGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository const> $getThirdPartyServerRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IThirdPartyServerRepository> $getThirdPartyServerRepository();

    MCNAPI ::std::shared_ptr<::SkinRepository> $getSkinRepository() const;

    MCNAPI ::PersonaRepository& $getPersonaRepository() const;

    MCNAPI ::MarketplaceServicesManager& $getMarketplaceServicesManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> $getWorldTemplateManager() const;

    MCNAPI ::World::WorldSystem& $getWorldSystem() const;

    MCNAPI bool $isWorldSystemReady() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsSystem> $getRealmsSystem() const;

    MCNAPI ::Social::SocialSystem& $getSocialSystem() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::Parties::PartySystem> $getPartySystem() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Progress::ProgressTips> $getUIProgressTips() const;

    MCNAPI ::IResourcePackRepository& $getResourcePackRepository() const;

    MCNAPI ::ResourcePackManager& $getResourcePackManager() const;

    MCNAPI ::ResourcePackManager& $getServerResourcePackManager();

    MCNAPI ::PackManifestFactory& $getPackManifestFactory();

    MCNAPI ::PlayerMessagingService& $getPlayerMessagingService();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> $getKeyProvider() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider const> $getAccessibilityProvider() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentAccessibilityProvider> $getAccessibilityProvider();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> $getContentTierManager() const;

    MCNAPI ::PackSourceFactory& $getPackSourceFactory() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> $getResourceLoadManager();

    MCNAPI ::ILevelListCache& $getLevelListCache();

    MCNAPI bool $hasAllValidCrossPlatformSkin() const;

    MCNAPI ::PackDownloadManager& $getPackDownloadManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> $getLinkedAssetValidator() const;

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> $getLinkedAssetValidator();
#endif

    MCNAPI bool $isMultiplayerServiceManagerReady() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> $getMultiplayerServiceManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> $getUserManager() const;

    MCNAPI ::IMinecraftEventing& $getEventing() const;

    MCNAPI ::ServerInstance* $getServerInstance();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ServerInstance> $getServerInstanceNonOwnPtr();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ClientNetworkSystem> $getClientNetworkSystemPtr();

    MCNAPI ::ClientNetworkSystem& $getClientNetworkSystem();

    MCNAPI ::ClientNetworkSystem const& $getClientNetworkSystem() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActiveDirectoryIdentity> $getActiveDirectoryIdentity();

    MCNAPI void $clearCache();

    MCNAPI void $releaseClientSubId(::SubClientId subid);

    MCNAPI bool $isStartingGame() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $isSplitscreenJoinEnabled() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $canAddSplitscreenSubClient(int controllerId) const;

    MCNAPI void $addSubClientInstanceAndAssociateToUser(int controllerId);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> $retrieveCIDToClientMap();

    MCNAPI ::Bedrock::PubSub::Subscription
    $registerSplitScreenChangedListener(::std::function<void(uchar)> callback) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) uchar $getSplitScreenCount() const;

#if defined(LL_PLAT_C)
    MCNAPI float $calculateScreenSizeToResolutionScalar(int width, int height) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float $calculateScreenSizeToResolutionScalar(int const width, int const height) const;
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GlobalResourcesCrashRecovery const> $GetGlobalResourcesCrashRecovery() const;

    MCNAPI bool $isReadyToRender() const;

    MCNAPI bool $isShowingLoadingScreen() const;

    MCNAPI bool $isRenderingLoadingScreen() const;

    MCNAPI void $registerUpsellScreen();

    MCNAPI ::SceneFactory& $getPrimarySceneFactory() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> $getMainSceneStack() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> $getMainSceneStack();

    MCNAPI ::OreUI::Router& $getUIRouter();

    MCNAPI ::OreUI::DataProviderManager_DEPRECATED& $getDataProviderManager();

    MCNAPI ::std::weak_ptr<::RealmsAPI> $getRealms();

    MCNAPI ::Realms::ContentService& $getRealmsContentService();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsServices> $getRealmsServices();

    MCNAPI ::std::weak_ptr<::ClubsService> $getClubsService();

    MCNAPI ::std::shared_ptr<::Realms::GenericRequestServiceHandler> $getGenericRealmsService();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::SubscriptionService> $getRealmsSubscriptionService();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::PresenceManager> $getPresenceManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::EduSystems> $getEduSystems();

    MCNAPI ::Bedrock::NonOwnerPointer<::EduSystems const> $getEduSystems() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Minecraft> $getPrimaryMinecraft();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Automation::AutomationClient> $getAutomationClient() const;

    MCNAPI bool $isDedicatedServer() const;

    MCNAPI bool $isEduMode() const;

    MCNAPI void $onNetworkMaxPlayersChanged(uint newMaxPlayerCount);

    MCNAPI ::IGameModuleApp& $getGameModule();

    MCNAPI ::IGameModuleShared& $getGameModuleShared();

    MCNAPI void $requestServerShutdown();

    MCNAPI void $setLaunchedFromLegacyVersion(bool launchedFromLegacyVersion);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FileArchiver> $getFileArchiver() const;

    MCNAPI bool $requestInGamePause(::SubClientId const& subClient, bool status);

    MCNAPI ::InputMode $getCurrentInputMode() const;

    MCNAPI void $handleInputPaneHidden();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::LevelLoader> $getLevelLoader();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ExternalContentManager> $getContentManager();

    MCNAPI ::IContentManager& $getResourceContentManager();

    MCNAPI ::std::string $getMultiplayerDisabledTextTitle(::MultiplayerLockedContext context) const;

    MCNAPI ::std::string $getMultiplayerDisabledTextBody(::MultiplayerLockedContext context) const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IExternalServerFile> $getExternalServer() const;

    MCNAPI ::std::shared_ptr<::mce::TextureGroup> $getTextureGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> $getStoreCacheTextures() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> $getMinecraftGraphics();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas> $getTextureAtlas();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IUIRepository> $getUIRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::SeasonsRenderer> $getSeasonsRenderer();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> $getFilePathManager();

    MCNAPI void $setUseFontOverrides(bool useOverrides);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FontRepository const> $getFontRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::EmoticonManager const> $getEmoticonManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TextToIconMapper const> $getTextToIconMapper() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TextToIconMapper> $getTextToIconMapper();

    MCNAPI bool $getMouseGrabbed() const;

    MCNAPI void $navigateToPlayScreenFriendsTab();

    MCNAPI bool $hasActorResourceDefinitionGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> $getActorResourceDefinitionGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::RenderControllerGroup const> $getRenderControllerGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::RenderControllerGroup> $getRenderControllerGroup();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> $getActorResourceDefinitionGroupMutable();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> $getLinkedAssetValidator();
#endif

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> $getOreUIResourceAllowList();

    MCNAPI ::Bedrock::Threading::Async<::Core::PathBuffer<::std::string>>
    $requestScreenshot(::ScreenshotOptions& screenshotOptions);

    MCNAPI void $onActiveResourcePacksChanged(::ResourcePackManager& mgr);

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $onFullPackStackInvalid();

    MCNAPI void $onLanguageSubpacksChanged();

    MCNAPI void $onBaseGamePackDownloadComplete();

    MCNAPI void $displayActiveDirectoryLoginDialog();

    MCNAPI void $handleReloadUIDefinitions();

    MCNAPI void $onPushNotificationReceived(::PushNotificationMessage const& msg);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FlightingService> $getFlightingService() const;

    MCNAPI ::std::shared_ptr<::FlightingService> $getFlightingServicePtr() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TreatmentPackDownloadMonitor const> $getTreatmentPackDownloadMonitor() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> $getEntitlementManager();

    MCNAPI ::IDlcValidation& $getDlcValidation();

    MCNAPI ::ServicesManager& $getServicesManager();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::SunsettingManager> $getSunsettingManager();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::DateManager> $getDateManager() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $grabMouse();

    MCNAPI void $releaseMouse();

    MCNAPI void $muteAudio();

    MCNAPI void $unMuteAudio();

    MCNAPI uint64 $generateClientId(
        bool                              forceReset,
        bool&                             generatedNewId,
        uint64                            clientIdModifier,
        ::std::shared_ptr<::Social::User> user
    );

    MCNAPI bool $isHostingLocalDedicatedServer() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $shutdownServer();

    MCNAPI void $pauseContentDownloads();

    MCNAPI void $resumeContentDownloads();

    MCNAPI ::UIMeasureStrategy& $getUIMeasureStrategy();

    MCNAPI void $copyInternalSettingsFolderToExternalLocation() const;

    MCNAPI void $onClientLevelExit(::IClientInstance& exitClient, uint exitCode);

    MCNAPI void $resetThreadCallbacks();

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $isInGame() const;

    MCNAPI bool $isInServer() const;

    MCNAPI bool $isInRealm() const;

    MCNAPI void $fadeOutMusic();

    MCNAPI bool $isInitialized() const;

    MCNAPI bool $useMinecraftVersionOfXBLUI() const;

    MCNAPI int $getMaxPlayerCount() const;

    MCNAPI void $setProfilerIsOn(bool val);

    MCNAPI void $onPrimaryUserReconnect(::Social::UserPlatformConnectionResult status, bool isUserInitiated);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::CubemapBackgroundResources> $getCubemapBackgroundResources();

    MCNAPI void $setAppWillTerminate(bool willTerminate);

    MCNAPI ::DeferredTasksManager<::DeferredTaskCategory>& $getDeferredTasks();

    MCNAPI void $onForceCloudSave();

    MCNAPI void $onOptionsLoadBegin();

    MCNAPI void $onOptionsLoadComplete();

    MCNAPI bool $shouldShowRatingsPrompt() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ServerInstanceEventCoordinator> $getServerInstanceEventCoordinator();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IApp> $getApp();

    MCNAPI bool $getSuspended() const;

    MCNAPI bool $isResuming() const;

    MCNAPI void $doPrimaryClientReadyWork(::std::function<void()> workFn);

    MCNAPI void $doUserManagerReadyWork(::std::function<void()> workFn);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ScreenshotRecorder> $getScreenshotRecorder();

    MCNAPI bool $isEditorModeEnabled() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::ContentLogFileEndPoint> const $getContentFileLogEndPoint() const;

    MCNAPI bool $isMusicEnabled() const;

    MCNAPI void
    $queueCustomMusic(::std::string const& eventName, float volume, float fadeoutSeconds, ::MusicRepeatMode playMode);

    MCNAPI void
    $playCustomMusic(::std::string const& eventName, float volume, float fadeoutSeconds, ::MusicRepeatMode playMode);

    MCNAPI void $setMusicCommandVolumeMultiplier(float volumeMultiplier);

    MCNAPI void $stopCustomMusic(float fadeoutSeconds);

    MCNAPI ::EntityContext& $getEntity() const;

    MCNAPI ::AppSystemRegistry& $getAppSystemRegistry();

    MCAPI void $onLanguageChanged(::std::string const& code, bool languageSystemInitializing);

    MCNAPI void $onLanguageKeywordsLoadedFromPack(::PackManifest const& manifest);

    MCNAPI void $onLanguagesLoaded();

    MCNAPI void $buildTreatmentPackStack(bool fireEvents) const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv> $getLevelDbEnv();

    MCNAPI ::Bedrock::NonOwnerPointer<::ChunkSource> $getClientGenChunkSource(::DimensionType const& dimensionType);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> $getProfanityContext();

    MCNAPI double $getGameUpdateDurationInSeconds() const;

    MCNAPI void $queueSubclientRemoval(::SubClientId subid);

    MCNAPI void $logoffAllSubclients();

    MCNAPI void $setIsInGame(bool isInGame);

    MCNAPI void $createClientItemRegistry();

    MCNAPI ::Bedrock::NonOwnerPointer<::MinecraftInputHandler> $getInput() const;

    MCNAPI ::std::unique_ptr<::LocalServerLauncher::IGameInterface> $createGameInterface();

    MCNAPI ::std::unique_ptr<::LocalServerLauncher::IServerInstanceBuilder> $createServerBuilder();

    MCNAPI ::std::unique_ptr<::LocalServerLauncher::GameDependencies> $createGameDependencies();

    MCNAPI ::TaskGroup& $_getServerInitTaskGroup();

    MCNAPI bool $isMultiPlayerInitialized() const;

    MCNAPI bool $checkMultiPlayerPermission(::std::optional<::Social::MultiplayerServiceIdentifier> service);

    MCNAPI bool $isPlayingLevel() const;

    MCNAPI void $initImpl();

    MCNAPI void $refocusMouse(bool lostMouse);

    MCNAPI void $setMouseType(::Bedrock::Input::PointerType type);

    MCNAPI void $onNotify(::edu::auth::CredentialsAcquired const& state);

    MCNAPI void $onNotify(::edu::auth::CredentialsRefreshSuccess const& state);

    MCNAPI void $onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsLost> const& state);

    MCNAPI bool $checkForPiracy() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::DevConsoleLogger> $getDevConsoleLogger() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $completeServerStartup(
        ::std::shared_ptr<::LocalServerLauncher::ServerInitData> serverInitData,
        ::LocalServerLauncher::ServerLaunchResult&&              result
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForApp();

    MCNAPI static void** $vftableForAppExtensionsOwner();

    MCNAPI static void** $vftableForAppPlatformListener();

    MCNAPI static void** $vftableForI18nObserver();

    MCNAPI static void** $vftableForIClientInstances();

    MCNAPI static void** $vftableForIGameEventNotifier();

    MCNAPI static void** $vftableForIGameServerStartup();

    MCNAPI static void** $vftableForILayoutServiceProvider();

    MCNAPI static void** $vftableForIMinecraftApp();

    MCNAPI static void** $vftableForIMultiPlayerServices();

    MCNAPI static void** $vftableForINetworkGameConnector();

    MCNAPI static void** $vftableForISplitScreenChangedPublisher();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForILocalServerLauncherImpl();

    MCNAPI static void** $vftableForOptionsObserver();

    MCNAPI static void** $vftableForResourcePackListener();

    MCNAPI static void** $vftableForIGameServerShutdown();

    MCNAPI static void** $vftableForIWorldTransfer();

    MCNAPI static void** $vftableForCredentialsObserver();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if defined(LL_PLAT_C)
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $onAppFocusLost, void(), ::AppPlatformListener);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $onAppFocusGained, void(), ::AppPlatformListener);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $joinMultiplayerGame, ::Bedrock::Threading::Async<void>(::Social::MultiplayerGameInfo const&, ::PlayerJoinWorldContext, ::OnlineSafetyDialogVisibility), ::INetworkGameConnector);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $joinRemoteServerWithAddress, void(::Social::GameConnectionInfo, ::std::string const&, ::std::string const&, ::NetworkType, ::std::shared_ptr<bool>, ::PlayerJoinWorldContext), ::INetworkGameConnector);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $getSplitScreenCount, uchar() const, ::ISplitScreenChangedPublisher);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $onFullPackStackInvalid, bool(), ::ResourcePackListener);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $onLanguageChanged, void(::std::string const&, bool), ::I18nObserver);
LL_VIRTUAL_THIS_BASE(::MinecraftGame, $completeServerStartup, void(::std::shared_ptr<::LocalServerLauncher::ServerInitData>, ::LocalServerLauncher::ServerLaunchResult&&), ::LocalServerLauncher::ILocalServerLauncherImpl);
#endif
// clang-format on
// NOLINTEND
