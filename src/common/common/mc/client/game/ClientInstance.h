#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/client/game/ClientGameSetupResult.h"
#include "mc/client/game/ClientInstanceState.h"
#include "mc/client/game/ControlOptionType.h"
#include "mc/client/game/DiskStatus.h"
#endif
#include "mc/client/game/IClientInstance.h"
#if !defined(LL_PLAT_S)
#include "mc/client/game/IConnectionContextEvents.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/StoreNavigationOrigin.h"
#include "mc/client/gui/screens/controllers/InventoryTabIndex.h"
#include "mc/client/gui/screens/controllers/MarketplacePassTabIndex.h"
#include "mc/client/gui/screens/models/PlayScreenDefaultTab.h"
#include "mc/client/options/SplitScreenDirection.h"
#include "mc/client/persona/IPersonaClientProvider.h"
#include "mc/client/social/MultiplayerServiceIdentifier.h"
#include "mc/client/social/connection/UIReturnTarget.h"
#include "mc/client/store/StoreErrorCodes.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/file/LevelStorageState.h"
#endif
#include "mc/deps/core/file/StorageAreaStateListener.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/PointerType.h"
#include "mc/deps/input/enums/WYSIWYGState.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/renderer/MatrixStack.h"
#include "mc/events/NetworkType.h"
#include "mc/input/ClientPlayMode.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/options/option_types/OptionID.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/util/ProfanityFilterContext.h"
#endif
#include "mc/world/GameCallbacks.h"
#if !defined(LL_PLAT_S)
#include "mc/world/actor/bhave/BehaviorStatus.h"
#endif
#include "mc/world/actor/player/PlayerListener.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AbstractScene;
class Actor;
class ActorAnimationGroup;
class ActorBlockRenderer;
class ActorRenderDispatcher;
class ActorResourceDefinitionGroup;
class BlockActorRenderDispatcher;
class BlockCullingGroup;
class BlockSource;
class BlockTessellator;
class BuildActionIntention;
class CachedScenes;
class CameraRegistry;
class ClientHitDetectCoordinator;
class ClientInputHandler;
class ClientInstanceEventCoordinator;
class ClientLevel;
class ClientMoveInputHandler;
class ClientNetworkEventCoordinator;
class ClientNetworkSystem;
class ClientRequirementVerifier;
class ClientScriptEventCoordinator;
class DateManager;
class DeferredLighting;
class DevConsoleLogger;
class DisconnectionRequestHandler;
class EduSystems;
class EntityContext;
class EntitySystems;
class FileDataRequest;
class FogDefinitionRegistry;
class FogManager;
class FontHandle;
class FrameUpdateContext;
class GameClientScriptManager;
class GameModuleClient;
class GameRenderer;
class GeometryGroup;
class GuiData;
class GuidedFlowManager;
class HitDetectSystem;
class HitResult;
class HudIconActorRenderer;
class IClientInstances;
class IConnectionEventing;
class IContentKeyProvider;
class IGameConnectionListener;
class IMinecraftEventing;
class IMinecraftGame;
class IOptionRegistry;
class IReadWriteOptions;
class IResourcePackRepository;
class ISceneStack;
class ITTSEventManager;
class IUIRepository;
class ItemInHandRenderer;
class ItemRegistryRef;
class ItemRenderer;
class KeyboardManager;
class LatencyGraphDisplay;
class Level;
class LevelRenderer;
class LevelRendererCameraProxy;
class LightTexture;
class LinkedAssetValidator;
class LocalPlayer;
class MarketplaceServicesManager;
class Minecraft;
class MinecraftGraphics;
class MinecraftInputHandler;
class MobEffectsLayout;
class MusicManager;
class Option;
class OptionRegistry;
class PackManifestFactory;
class PacketSender;
class PersonaClient;
class PersonaRepository;
class PixelCalc;
class Player;
class PlayerAuthentication;
class PlayerReportHandler;
class ProfanityContext;
class ResourcePackManager;
class SceneFactory;
class ScreenContext;
class ScreenLoadTimeTracker;
class ShaderColor;
class SkinRepository;
class SoundEngine;
class StoreCatalogItem;
class StoreCatalogRepository;
class TaskGroup;
class TextToSpeechClient;
class ToastManager;
class TrialManager;
class UIEventCoordinator;
class Vec2;
class Vec3;
class WeakEntityRef;
class WorldTransferAgent;
namespace ApplicationSignal { class ClipboardCopy; }
namespace ApplicationSignal { class ClipboardPasteRequest; }
namespace Automation { class AutomationClient; }
namespace Bedrock::Http { class Status; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class FileStorageArea; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor { class IEditorManager; }
namespace Editor { class IEditorPlayer; }
namespace OreUI { class ITelemetry; }
namespace OreUI { class Router; }
namespace OreUI { class SceneProvider; }
namespace PlayerCapabilities { struct IClientController; }
namespace Realms { struct World; }
namespace Scripting { class ScriptEngine; }
namespace Settings { class IRegistry; }
namespace Social { class GameConnectionInfo; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
namespace Social { class User; }
namespace Social::ManagedChat { class ManagedChatClient; }
namespace World { class WorldSystem; }
namespace cg::math { template <typename T0> struct Rect; }
namespace mce { class Camera; }
namespace mce { class Texture; }
namespace mce { class TextureGroup; }
namespace mce { struct ViewportInfo; }
namespace ui { class ScreenTechStackSelector; }
struct ActorUniqueID;
struct ClientInstanceArguments;
struct ClientInstanceInitArguments;
struct ConnectionContextInfo;
struct DisconnectionScreenParams;
struct ListenerState;
struct LocalPlayerChangedConnector;
struct PacksInfoData;
struct PlayerJoinWorldContext;
struct RawGameServerToken;
struct ScreenshotOptions;
struct ServerSupportedAuthenticationTypes;
struct SplitScreenInfo;
template <typename T0, typename T1> class ClipboardProxy;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class ClientInstance : public ::IClientInstance,
                       public ::ll::UntypedStorage<8, 8>,
                       public ::Core::StorageAreaStateListener,
                       public ::GameCallbacks,
                       public ::PlayerListener,
                       public ::ll::UntypedBase<8, 8, 5>,
                       public ::std::enable_shared_from_this<::ClientInstance>
#else
class ClientInstance : public ::IClientInstance,
                       public ::IPersonaClientProvider,
                       public ::Core::StorageAreaStateListener,
                       public ::GameCallbacks,
                       public ::PlayerListener,
                       public ::IConnectionContextEvents,
                       public ::std::enable_shared_from_this<::ClientInstance>
#endif
{
public:
    // ClientInstance inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct ClientDestroyBlockState;
    struct ClientRenderResources;
#endif
    // clang-format on

    // ClientInstance inner types define
#if defined(LL_PLAT_C)
    using WorldSystemsImpl = void const;
#endif

#if !defined(LL_PLAT_S)
    struct ClientDestroyBlockState {
    public:
        // ClientDestroyBlockState inner types define
        using Callback = ::std::function<void()>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                        mUnkdc8c50;
        ::ll::UntypedStorage<8, 8>                                        mUnk6515e4;
        ::ll::UntypedStorage<1, 1>                                        mUnkb9c8a1;
        ::ll::UntypedStorage<8, 8>                                        mUnk97f4b0;
        ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk7d2f37;
        ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnkd201d7;
        ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk177791;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ClientDestroyBlockState();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ClientDestroyBlockState& operator=(ClientDestroyBlockState const&);
        ClientDestroyBlockState();
        ClientDestroyBlockState(ClientDestroyBlockState const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ClientRenderResources {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::Texture*   mUITexture;
        ::mce::TexturePtr mUICursorTexture;
        // NOLINTEND
    };
#endif

public:
#if !defined(LL_PLAT_S)
    LLAPI static bool tickDestroyBlock(::ClientInstance::ClientDestroyBlockState& destroyBlockState, bool advanceTime);

    IMinecraftGame& getMinecraftGame() { return *mUnk9d7419.as<IMinecraftGame*>(); }
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4>                                          mUnk66ba83;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                      LL_PLATVAL_CA(mUnk6a1353, mUnkf6e747);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                      LL_PLATVAL_CA(mUnk507646, mUnk2f6529);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                      LL_PLATVAL_CA(mUnk7de546, mUnk6d9bca);
    ::ll::UntypedStorage<8, 24>                                         mUnk5e6194;
    ::ll::UntypedStorage<8, 24>                                         mUnk39b535;
    ::ll::UntypedStorage<8, 8>                                          mUnke85130;
    ::ll::UntypedStorage<8, 24>                                         mUnk233c35;
    ::ll::UntypedStorage<8, 8>                                          mUnk9d7419;
    ::ll::UntypedStorage<8, 8>                                          mUnk6760ed;
    ::ll::UntypedStorage<1, 1>                                          mUnk13fce4;
    ::ll::UntypedStorage<8, 8>                                          mUnkb99306;
    ::ll::UntypedStorage<8, 8>                                          mUnkef8e43;
    ::ll::UntypedStorage<8, 8>                                          mUnk79bd7c;
    ::ll::UntypedStorage<8, 8>                                          mUnkbf021d;
    ::ll::UntypedStorage<8, 8>                                          mUnkd10946;
    ::ll::UntypedStorage<8, 8>                                          mUnke01cd2;
    ::ll::UntypedStorage<8, 8>                                          mUnk95e2a0;
    ::ll::UntypedStorage<8, 16>                                         mUnk9851e1;
    ::ll::UntypedStorage<8, 8>                                          mUnka2311d;
    ::ll::UntypedStorage<8, 8>                                          mUnkc63087;
    ::ll::UntypedStorage<8, 24>                                         mUnk161662;
    ::ll::UntypedStorage<8, 24>                                         mUnkd9809f;
    ::ll::UntypedStorage<8, 24>                                         mUnkea3dd4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)>                      mUnkee06d2;
    ::ll::UntypedStorage<8, 8>                                          mUnk29abc1;
    ::ll::UntypedStorage<4, 4>                                          mUnk7a06e9;
    ::ll::UntypedStorage<1, 1>                                          mUnkd6f5bb;
    ::ll::UntypedStorage<1, 1>                                          mUnk3afddf;
    ::ll::UntypedStorage<1, 1>                                          mUnk6f0200;
    ::ll::UntypedStorage<1, 1>                                          mUnk46b285;
    ::ll::UntypedStorage<4, 4>                                          mUnk142e7d;
    ::ll::UntypedStorage<8, 24>                                         mUnk1ce1a0;
    ::ll::UntypedStorage<1, 1>                                          mUnk48d2a2;
    ::ll::UntypedStorage<1, 1>                                          mUnk44a215;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>   mUnkff1668;
    ::ll::UntypedStorage<8, 8>                                          mUnkd2327e;
    ::ll::UntypedStorage<4, 24>                                         mUnk254fcd;
    ::ll::UntypedStorage<8, 40>                                         mUnk7b58af;
    ::ll::UntypedStorage<8, 8>                                          mUnkdbb435;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(512, 536)>                    mUnk7b26e0;
    ::ll::UntypedStorage<4, 20>                                         mUnk66f31f;
    ::ll::UntypedStorage<4, 20>                                         mUnkf73716;
    ::ll::UntypedStorage<4, 12>                                         mUnke2fa59;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 40)>                      mUnk86c4b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                      mUnkb12444;
    ::ll::UntypedStorage<4, 4>                                          mUnke7698e;
    ::ll::UntypedStorage<8, 8>                                          mUnk3c1b4e;
    ::ll::UntypedStorage<8, 8>                                          mUnk563558;
    ::ll::UntypedStorage<8, 8>                                          mUnk3fec14;
    ::ll::UntypedStorage<8, 16>                                         mUnk1e49ea;
    ::ll::UntypedStorage<8, 16>                                         mUnk31c3aa;
    ::ll::UntypedStorage<8, 8>                                          mUnk565c60;
    ::ll::UntypedStorage<8, 8>                                          mUnk438a13;
    ::ll::UntypedStorage<8, 8>                                          mUnkb014d6;
    ::ll::UntypedStorage<8, 16>                                         mUnk85e1b9;
    ::ll::UntypedStorage<8, 8>                                          mUnkbf4be8;
    ::ll::UntypedStorage<8, 8>                                          mUnk87c84a;
    ::ll::UntypedStorage<8, 8>                                          mUnkb7c0fa;
    ::ll::UntypedStorage<8, 8>                                          mUnk6941d7;
    ::ll::UntypedStorage<8, 8>                                          mUnk4f5ec0;
    ::ll::UntypedStorage<8, 8>                                          mUnk7d5b63;
    ::ll::UntypedStorage<8, 8>                                          mUnk534590;
    ::ll::UntypedStorage<8, 16>                                         mUnk5570d8;
    ::ll::UntypedStorage<1, 1>                                          mUnka41574;
    ::ll::UntypedStorage<8, 8>                                          mUnk44e3fd;
    ::ll::UntypedStorage<8, 16>                                         mUnk932aa1;
    ::ll::UntypedStorage<8, 8>                                          mUnk5dac18;
    ::ll::UntypedStorage<8, 8>                                          mUnka84d1f;
    ::ll::UntypedStorage<8, 8>                                          mUnk99847c;
    ::ll::UntypedStorage<1, 1>                                          mUnk563a7c;
    ::ll::UntypedStorage<8, 8>                                          mUnkf39cb0;
    ::ll::UntypedStorage<4, 4>                                          mUnkf65027;
    ::ll::UntypedStorage<4, 4>                                          mUnk638ecd;
    ::ll::UntypedStorage<8, 16>                                         mUnked966c;
    ::ll::UntypedStorage<1, 1>                                          mUnk343fce;
    ::ll::UntypedStorage<1, 1>                                          mUnkbca286;
    ::ll::UntypedStorage<1, 1>                                          mUnk7610a3;
    ::ll::UntypedStorage<1, 1>                                          mUnk3a5c32;
    ::ll::UntypedStorage<1, 1>                                          mUnk3430d4;
    ::ll::UntypedStorage<1, 1>                                          mUnk9f2b54;
    ::ll::UntypedStorage<1, 1>                                          mUnk962bb4;
    ::ll::UntypedStorage<1, 1>                                          mUnk71d76f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(760, 624)>                    mUnk8f020a;
    ::ll::UntypedStorage<1, 1>                                          mUnk1ef4d7;
    ::ll::UntypedStorage<1, 1>                                          mUnk29fbcb;
    ::ll::UntypedStorage<4, 4>                                          mUnk2aa13d;
    ::ll::UntypedStorage<1, 1>                                          mUnka48319;
    ::ll::UntypedStorage<8, 8>                                          mUnk8b07b9;
    ::ll::UntypedStorage<8, 8>                                          mUnk7f657f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                      mUnkd03c08;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                      mUnkd226d0;
    ::ll::UntypedStorage<8, 16>                                         mUnkf856d1;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>   mUnkf23c57;
    ::ll::UntypedStorage<8, 16>                                         mUnk97676b;
    ::ll::UntypedStorage<8, 8>                                          mUnk6db03b;
    ::ll::UntypedStorage<8, 8>                                          mUnk9049e3;
    ::ll::UntypedStorage<8, 8>                                          mUnk398584;
    ::ll::UntypedStorage<8, 8>                                          mUnkf0c362;
    ::ll::UntypedStorage<8, 8>                                          mUnk8e0b12;
    ::ll::UntypedStorage<8, 16>                                         mUnka81c21;
    ::ll::UntypedStorage<4, 8>                                          mUnk64e840;
    ::ll::UntypedStorage<4, 8>                                          mUnk25c14a;
    ::ll::UntypedStorage<4, 4>                                          mUnka60589;
    ::ll::UntypedStorage<8, 8>                                          mUnkb55212;
    ::ll::UntypedStorage<8, 8>                                          mUnkcc22dc;
    ::ll::UntypedStorage<8, 24>                                         mUnk15c769;
    ::ll::UntypedStorage<8, 8>                                          mUnka38cd2;
    ::ll::UntypedStorage<8, 16>                                         mUnkef662c;
    ::ll::UntypedStorage<8, 8>                                          mUnk219330;
    ::ll::UntypedStorage<8, 8>                                          mUnkd6c226;
    ::ll::UntypedStorage<8, 8>                                          mUnk598448;
    ::ll::UntypedStorage<8, 24>                                         mUnkffbd59;
    ::ll::UntypedStorage<8, 16>                                         mUnkcd0035;
    ::ll::UntypedStorage<8, 8>                                          mUnkd94e5b;
    ::ll::UntypedStorage<8, 8>                                          mUnk588adb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(400, 336)>                    mUnk776779;
    ::ll::UntypedStorage<8, 8>                                          mUnk9a31fb;
    ::ll::UntypedStorage<8, 24>                                         mUnkb9c629;
    ::ll::UntypedStorage<8, 24>                                         mUnk84ca92;
    ::ll::UntypedStorage<8, 24>                                         mUnk306f52;
    ::ll::UntypedStorage<1, 1>                                          mUnkc75c08;
    ::ll::UntypedStorage<4, 4>                                          mUnk2433d5;
    ::ll::UntypedStorage<4, 4>                                          mUnk43e3f4;
    ::ll::UntypedStorage<8, 16>                                         mUnkd4166e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>    mUnkef4195;
    ::ll::UntypedStorage<8, 16>                                         mUnk959514;
    ::ll::UntypedStorage<8, 16>                                         mUnkefba3f;
    ::ll::UntypedStorage<8, 8>                                          mUnk84b50d;
    ::ll::UntypedStorage<8, 24>                                         mUnk197049;
    ::ll::UntypedStorage<8, 8>                                          mUnk4efc95;
    ::ll::UntypedStorage<8, 16>                                         mUnk483502;
    ::ll::UntypedStorage<8, 16>                                         mUnk4d6944;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(128, 112)> mUnk164999;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(128, 112)> mUnkf51050;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientInstance() /*override*/;

    virtual void onInitMinecraftGame() /*override*/;

    virtual void onDestroyMinecraftGame() /*override*/;

    virtual void init(::ClientInstanceInitArguments&& args) /*override*/;

    virtual void initSceneFactory(
        ::std::unique_ptr<::SceneFactory>         sceneFactory,
        ::std::unique_ptr<::OreUI::SceneProvider> sceneProvider
    ) /*override*/;

    virtual void setUiRouter(::std::unique_ptr<::OreUI::Router> uiRouter) /*override*/;

    virtual void initGraphics() /*override*/;

    virtual void stop() /*override*/;

    virtual void preShutDown() /*override*/;

    virtual void setGameConnectionInfo(::Social::GameConnectionInfo const& gameConnection) /*override*/;

    virtual ::std::optional<::Social::GameConnectionInfo> getGameConnectionInfo() /*override*/;

    virtual void onStartJoinGame(
        bool                                   isLocalServer,
        ::std::string const&                   multiplayerCorrelationId,
        ::std::string const&                   serverName,
        ::std::string const&                   worldName,
        ::NetworkType                          networkType,
        ::Social::MultiplayerServiceIdentifier service,
        ::PlayerJoinWorldContext               context
    ) /*override*/;

    virtual void onStartLocalServer(::std::string const& worldName) /*override*/;

    virtual void onCancelJoinGame() /*override*/;

    virtual void requestLeaveGameAsync() /*override*/;

    virtual void requestLeaveGame(bool switchScreen, bool sync) /*override*/;

    virtual void stopPlayScreen() /*override*/;

    virtual bool isLeaveGameDone() const /*override*/;

    virtual void setupPlayScreenForLeaveGame() /*override*/;

    virtual void preCacheOutOfGameViews() /*override*/;

    virtual void resetPrimaryClient() /*override*/;

    virtual void resetGameSession() /*override*/;

    virtual void tick() /*override*/;

    virtual void frameUpdate(::FrameUpdateContext& frameUpdateContext) /*override*/;

    virtual void preFrameTick() /*override*/;

    virtual bool update(bool isInitFinished, bool allowGameUpdate) /*override*/;

    virtual void endFrame() /*override*/;

    virtual float getFrameAlpha() /*override*/;

    virtual void startSubClientLateJoin(
        bool                                     hasXBLBroadcast,
        ::std::unique_ptr<::GameModuleClient>    gameModuleClient,
        ::std::optional<::ConnectionContextInfo> primaryConnectionInfo
    ) /*override*/;

    virtual ::Bedrock::Threading::Async<::ClientGameSetupResult> setupClientGame(
        bool                                  joiningLocalServer,
        ::ServerSupportedAuthenticationTypes  supportedAuth,
        ::std::unique_ptr<::GameModuleClient> gameModuleClient
    ) /*override*/;

    virtual ::BlockSource* getRegion() /*override*/;

    virtual ::LocalPlayer* getLocalPlayer() const /*override*/;

    virtual void setupPrimaryClientEditorManager() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> getLocalEditorPlayer() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> getEditorManager() const /*override*/;

    virtual bool isPlayerInEditor() const /*override*/;

    virtual ::LocalPlayerChangedConnector getLocalPlayerChangedConnector() /*override*/;

    virtual ::WeakEntityRef getLocalUser() const /*override*/;

    virtual ::Actor* getCameraActor() const /*override*/;

    virtual void setCameraActor(::Actor* cameraActor) /*override*/;

    virtual ::ListenerState const* getListenerState() const /*override*/;

    virtual ::Actor* getCameraTargetActor() const /*override*/;

    virtual void setCameraTargetActor(::Actor* cameraTargetActor) /*override*/;

    virtual ::WeakEntityRef getCameraEntity() const /*override*/;

    virtual void getRawCameraEntities(::WeakEntityRef& cameraEntity, ::WeakEntityRef& cameraTargetEntity) const
        /*override*/;

    virtual void setRawCameraEntities(::WeakEntityRef cameraEntity, ::WeakEntityRef cameraTargetEntity) /*override*/;

    virtual ::HitResult const& getLatestHitResult() const /*override*/;

    virtual bool isLeavingGame() const /*override*/;

    virtual bool isDestroyingGame() const /*override*/;

    virtual bool isShuttingDown() const /*override*/;

    virtual bool useLowFrequencyUIRender() const /*override*/;

    virtual bool isSplitScreenActive() const /*override*/;

    virtual bool isExitingLevel() const /*override*/;

    virtual bool isInBedScreen() const /*override*/;

    virtual bool isInDeathScreen() const /*override*/;

    virtual bool isKeyboardEnabled() const /*override*/;

    virtual bool hasCommands() const /*override*/;

    virtual int getSplitScreenCount() const /*override*/;

    virtual bool isShowingLoadingScreen() const /*override*/;

    virtual bool shouldDisconnectOnAppSuspended() const /*override*/;

    virtual bool isGamePlayTipsEnabled() const /*override*/;

    virtual bool isPlatformNX() const /*override*/;

    virtual bool isLocalSplitscreenWith(::ActorUniqueID const& id) const /*override*/;

    virtual bool isValidCrossPlatformSkin(bool valueIfNull) const /*override*/;

    virtual bool isSelectedSkinInitialized() const /*override*/;

    virtual ::SplitScreenInfo getSplitScreenInfo() const /*override*/;

    virtual bool getHandlingControllerDisconnect() /*override*/;

    virtual void setOpenControllerDisconnectScreen(bool open) /*override*/;

    virtual ::ClientPlayMode getClientPlayMode() const /*override*/;

    virtual void setClientPlayMode(::ClientPlayMode const& mode) /*override*/;

    virtual ::std::function<void()> getCreditsCallback() /*override*/;

    virtual void setCreditsCallback(::std::function<void()> callback) /*override*/;

    virtual void setupTransitionForCredits(::std::function<void()> callback) /*override*/;

    virtual void refreshScreenSizeData() /*override*/;

    virtual void onScreenSizeChanged(int width, int height) /*override*/;

    virtual void onGuiScaleOffsetChanged() /*override*/;

    virtual void onSafeZoneChanged() /*override*/;

    virtual bool hasDismissedNewPlayerFlow() const /*override*/;

    virtual void quit(::std::string const& src, ::std::string const& reason) /*override*/;

    virtual ::IMinecraftGame& getMinecraftGame_DEPRECATED() const /*override*/;

    virtual ::IClientInstances& getClientInstances() const /*override*/;

    virtual ::World::WorldSystem& getWorldSystem() const /*override*/;

    virtual bool isWorldSystemReady() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Automation::AutomationClient> getAutomationClient() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::EduSystems> getEduSystems() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::EduSystems const> getEduSystems() const /*override*/;

    virtual ::IMinecraftEventing& getEventing() const /*override*/;

    virtual ::IConnectionEventing& getConnectionEventing() const /*override*/;

    virtual ::FontHandle getFontHandle() const /*override*/;

    virtual ::FontHandle getRuneFontHandle() const /*override*/;

    virtual ::FontHandle getUnicodeFontHandle() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> getGeometryGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::BlockCullingGroup> getBlockCullingGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> getMultiplayerServiceManager() const
        /*override*/;

    virtual ::IResourcePackRepository& getResourcePackRepository() const /*override*/;

    virtual ::ResourcePackManager& getResourcePackManager() const /*override*/;

    virtual ::PackManifestFactory& getPackManifestFactory() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> getKeyProvider() const /*override*/;

    virtual ::PacksInfoData const& getHostSpecifiedPacks() const /*override*/;

    virtual ::std::shared_ptr<::SkinRepository> getSkinRepository() const /*override*/;

    virtual ::PersonaRepository& getPersonaRepository() const /*override*/;

    virtual ::MarketplaceServicesManager& getMarketplaceServicesManager() const /*override*/;

    virtual ::PersonaClient& getPersonaClient() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> getStoreCatalogRepository() /*override*/;

    virtual ::std::shared_ptr<::mce::TextureGroup> getTextureGroup() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> getStoreCacheTextures() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> getMinecraftGraphics() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IUIRepository> getUIRepository() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> getUserManager() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::TrialManager> getTrialManager() const /*override*/;

    virtual bool wantToQuit() const /*override*/;

    virtual bool isPrimaryLevelCrossPlatformMultiplayer() const /*override*/;

    virtual bool isPrimaryLevelMultiplayer() const /*override*/;

    virtual bool isAdhocEnabled() const /*override*/;

    virtual ::std::shared_ptr<::ActorAnimationGroup> getActorAnimationGroup() const /*override*/;

    virtual bool isMarketplaceDisabled() const /*override*/;

    virtual ::std::pair<::StoreErrorCodes, ::std::string> const getMarketplaceDisabledReasonWithErrorCode() const
        /*override*/;

    virtual void linkToOffer(::std::string const& productId, bool allowWhileInGame) /*override*/;

    virtual void linkToPage(::std::string const& pageId) /*override*/;

    virtual void linkTo3PServerOffers(::std::string const& pageId, ::std::string const& creatorName) /*override*/;

    virtual void navigateToMarketplaceInventoryScreen(::InventoryTabIndex tabIndex) /*override*/;

    virtual void navigateToStoreHomeScreen() /*override*/;

    virtual void navigateToCoinPurchaseScreen(int neededCoins, ::std::function<void(bool, int)> callback) /*override*/;

    virtual void navigateToPurchaseOfferScreen(::StoreCatalogItem& item, ::StoreNavigationOrigin) /*override*/;

    virtual void navigateToDressingRoomOfferScreen(::std::string const& offerId) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual bool navigateToProfileScreen(::std::string const&, bool preventProgressScreen) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool navigateToProfileScreen(::std::string const&, bool const preventProgressScreen) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void navigateToServersScreen(bool calledFromHyperlink) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void navigateToServersScreen(bool const calledFromHyperlink) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual void navigateToHowToPlayScreen(::std::string const& startTopic) /*override*/;

    virtual void navigateToMarketplacePassPDPScreen(::MarketplacePassTabIndex tabIndex) /*override*/;

    virtual void navigateToRealmsStoriesTransitionScreen(::Realms::World const& world) /*override*/;

    virtual void tryPushLeaveGameScreen() /*override*/;

    virtual void tryStartDayOneExperience() /*override*/;

    virtual bool isReadyToRender() const /*override*/;

    virtual void onDimensionChangedEvent() /*override*/;

    virtual void onGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::std::string getTopScreenName() const /*override*/;

    virtual void setLeaveGameInProgressAsReadyToContinue() /*override*/;

    virtual void stopDestroying() /*override*/;

    virtual void onClientCreatedLevel(
        ::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity,
        ::OwnerPtr<::EntityContext>                                          userEntity
    ) /*override*/;

    virtual ::PlayerAuthentication& getPlayerAuthentication() /*override*/;

    virtual void createPlayerAuthentication() /*override*/;

    virtual void createPlayerAuthentication(uint64 clientRandomId) /*override*/;

    virtual ::std::string getPlatformId() const /*override*/;

    virtual ::std::string getPlatformOnlineId() const /*override*/;

    virtual bool useController() const /*override*/;

    virtual bool useTouchscreen() const /*override*/;

    virtual bool getMouseGrabbed() const /*override*/;

    virtual bool currentInputModeIsMouseAndKeyboard() const /*override*/;

    virtual bool allowPicking() const /*override*/;

    virtual bool isShowingMenu() const /*override*/;

    virtual bool isShowingPauseScreen() const /*override*/;

    virtual bool isShowingProgressScreen() const /*override*/;

    virtual bool isShowingWorldProgressScreen() const /*override*/;

    virtual bool isShowingRealmsProgressScreen() const /*override*/;

    virtual bool isShowingDeathScreen() const /*override*/;

    virtual bool isShowingServerForm() const /*override*/;

    virtual bool isScreenReplaceable() const /*override*/;

    virtual bool isInWorldAndNotShowingAnyMenuScreens() const /*override*/;

    virtual bool isWorldActive() const /*override*/;

    virtual bool isInRealm() /*override*/;

    virtual bool readyForShutdown() const /*override*/;

    virtual bool isPrimaryClient() const /*override*/;

    virtual bool isEduMode() const /*override*/;

    virtual bool isGamepadCursorEnabled() const /*override*/;

    virtual bool isInControlCustomization() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Minecraft> getServerData() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Minecraft const> getServerData() const /*override*/;

    virtual ::ClientLevel* getLevel() /*override*/;

    virtual ::ClientLevel const* getLevel() const /*override*/;

    virtual bool hasLevel() const /*override*/;

    virtual bool isPreGame() const /*override*/;

    virtual bool isInMultiplayerGame() const /*override*/;

    virtual bool isMultiPlayerClient() const /*override*/;

    virtual ::IOptionRegistry& getOptions() /*override*/;

    virtual ::IOptionRegistry const& getOptions() const /*override*/;

    virtual ::IReadWriteOptions const& getReadWriteOptions() const /*override*/;

    virtual ::std::shared_ptr<::OptionRegistry> getOptionsPtr() /*override*/;

    virtual ::std::shared_ptr<::OptionRegistry const> const getOptionsPtr() const /*override*/;

    virtual ::std::shared_ptr<::Social::User> const& getUser() const /*override*/;

    virtual ::std::shared_ptr<::Settings::IRegistry> getSettingsRegistry() /*override*/;

    virtual ::Option const& getShowLearningPromptsOption() const /*override*/;

    virtual ::Option& getShowControlTipsOption() /*override*/;

    virtual ::Option& getShowControlTipsOverrideOption() /*override*/;

    virtual double getControlTipsTimeElapsed() const /*override*/;

    virtual void setControlTipsTimeElapsedStart() /*override*/;

    virtual ::GameRenderer& getGameRenderer() const /*override*/;

    virtual ::LevelRenderer* getLevelRenderer() const /*override*/;

    virtual ::LevelRendererCameraProxy* getLevelRendererCameraProxy() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::CameraRegistry> getCameraRegistry() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::CameraRegistry const> getCameraRegistry() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::EntitySystems> getCameraSystems() /*override*/;

    virtual ::LightTexture* getLightTexture() /*override*/;

    virtual void setupLevelRendering(::ClientLevel& level, ::WeakEntityRef cameraTargetEntity) /*override*/;

    virtual ::mce::ViewportInfo const& getViewportInfo() const /*override*/;

    virtual void setViewportInfo(::mce::ViewportInfo const& viewportInfo) /*override*/;

    virtual ::Vec2 getNormalizedViewportSize() const /*override*/;

    virtual void updateChunkRadius() /*override*/;

    virtual void setUITexture(::mce::Texture* tex) /*override*/;

    virtual ::mce::Texture* getUITexture() /*override*/;

    virtual void setLevelTexture(::mce::Texture* tex) /*override*/;

    virtual ::mce::Texture* getLevelTexture() /*override*/;

    virtual void setUICursorTexture(::mce::TexturePtr tex) /*override*/;

    virtual ::mce::TexturePtr getUICursorTexture() const /*override*/;

    virtual ::mce::Camera& getCamera() /*override*/;

    virtual ::ShaderColor& getShaderColor() /*override*/;

    virtual ::ShaderColor& getDarkShaderColor() /*override*/;

    virtual void clearGraphicsCache() /*override*/;

    virtual void
    getNormalizedUICursorTransform(::MatrixStack::MatrixStackRef& matrix, float cursorHalfSizeTexels) /*override*/;

    virtual bool shouldRenderUICursor() const /*override*/;

    virtual bool getRenderPlayerModel() const /*override*/;

    virtual ::DeferredLighting& getDeferredLighting() /*override*/;

    virtual float getGuiScale() const /*override*/;

    virtual ::Option const& getGuiScaleOption() const /*override*/;

    virtual int getGuiScaleOffset() const /*override*/;

    virtual void setGuiScaleOffset(int guiScale) /*override*/;

    virtual void renderImGui(::ScreenContext& screenContext, bool drawMenuBar) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::GuiData> getGuiData() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::GuiData const> getGuiData() const /*override*/;

    virtual ::GuidedFlowManager& getGuidedFlowManager() /*override*/;

    virtual ::PixelCalc const& getDpadScale() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::DateManager const> getDateManager() const /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void addOverrideHoursToDateTime(uint hoursToAdd) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void addOverrideHoursToDateTime(uint const hoursToAdd) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ::ToastManager& getToastManager() /*override*/;

    virtual ::ClipboardProxy<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardPasteRequest>&
    getClipboardManager() /*override*/;

    virtual ::AbstractScene* getTopScene() /*override*/;

    virtual ::AbstractScene const* getTopScene() const /*override*/;

    virtual ::AbstractScene* getActiveScene() /*override*/;

    virtual ::AbstractScene const* getActiveScene() const /*override*/;

    virtual ::SceneFactory& getSceneFactory() const /*override*/;

    virtual ::OreUI::SceneProvider& getSceneProvider() const /*override*/;

    virtual ::ui::ScreenTechStackSelector& getScreenTechStackSelector() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> getClientSceneStack() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> getClientSceneStack() /*override*/;

    virtual ::OreUI::Router& getClientUIRouter() const /*override*/;

    virtual ::ISceneStack& getMainSceneStackInterface() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> getMainSceneStack() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> getMainSceneStack() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> getCurrentSceneStack() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> getCurrentSceneStack() /*override*/;

    virtual ::OreUI::Router& getCurrentUIRouter() /*override*/;

    virtual ::OreUI::Router const& getCurrentUIRouter() const /*override*/;

    virtual ::OreUI::ITelemetry& getOreUITelemetry() /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> prepareSceneFor(
        ::ui::SceneType                                       sceneTypeToFind,
        ::std::function<::std::shared_ptr<::AbstractScene>()> createScreenCallback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> prepareSceneFor(
        ::ui::SceneType const                                 sceneTypeToFind,
        ::std::function<::std::shared_ptr<::AbstractScene>()> createScreenCallback
    ) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ::CachedScenes& getCachedScenes() /*override*/;

    virtual ::std::string getScreenName() const /*override*/;

    virtual ::std::string getScreenTelemetry() const /*override*/;

    virtual ::ui::SceneType getTopSceneType() const /*override*/;

    virtual ::MobEffectsLayout& getMobEffectsLayout() /*override*/;

    virtual ::std::string emoticonifyText(::std::string const& text) const /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::string emoticonifyText(::std::string const& text, bool isGameTip) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual void onMobEffectsChange() /*override*/;

    virtual void setUISize(int w, int h) /*override*/;

    virtual void forEachVisibleScreen(::brstd::function_ref<void(::AbstractScene&)> callback) /*override*/;

    virtual void forEachScreen(::brstd::function_ref<bool(::AbstractScene&)> callback, bool topDown) /*override*/;

    virtual void forEachScreenConst(::brstd::function_ref<bool(::AbstractScene const&)> callback, bool topDown) const
        /*override*/;

    virtual bool updateSceneStack() /*override*/;

    virtual void forEachAlwaysAcceptInputScreen(
        ::std::function<void(::AbstractScene&)> callback,
        ::AbstractScene const*                  ignoreScreen
    ) /*override*/;

    virtual void forEachAlwaysAcceptInputScreenWithTop(::std::function<void(::AbstractScene&)> callback) /*override*/;

    virtual void showPlayerProfile(::std::string const& xuid, ::std::string const& platformId) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::string emoticonifyText(::std::string const& text, bool isGameTip) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual bool isInGameInputEnabled() const /*override*/;

    virtual void setInGameInputEnabled(bool isEnabled) /*override*/;

    virtual ::Vec2 getSafeZoneScale() const /*override*/;

    virtual void verifySkinApproval(
        ::std::function<void(::std::string)> const& notApprovedCallback,
        ::std::function<void()> const&              approvedCallback
    ) const /*override*/;

    virtual ::InputMode getCurrentInputMode() const /*override*/;

    virtual bool isTouchGameplayAllowed() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::MinecraftInputHandler> getMinecraftInput() const /*override*/;

    virtual ::KeyboardManager& getKeyboardManager() /*override*/;

    virtual void setLastPointerLocation(float x, float y, float z) /*override*/;

    virtual void clearTouchPointerLocations() /*override*/;

    virtual void clearTouchPointerLocation(int id) /*override*/;

    virtual void updateTouchPointerLocation(int id, float x, float y) /*override*/;

    virtual ::Vec3 getLastPointerLocation() /*override*/;

    virtual ::Vec2 getTouchPointerLocation(int id) const /*override*/;

    virtual void updateActionPointerId(int id) /*override*/;

    virtual int getActionPointerId() const /*override*/;

    virtual bool shouldUseLastPointerLocationOnFocusChange() /*override*/;

    virtual bool currentScreenShouldStealMouse() /*override*/;

    virtual ::BuildActionIntention& getInProgressBAI() const /*override*/;

    virtual ::PacketSender& getPacketSender() /*override*/;

    virtual ::ClientNetworkSystem& getClientNetworkSystem() /*override*/;

    virtual ::ClientNetworkSystem const& getClientNetworkSystem() const /*override*/;

    virtual ::glm::vec2 getGamepadCursorPosition() const /*override*/;

    virtual void updateControlOptionState(uint id, bool active) /*override*/;

    virtual void clearActiveControlOptions() /*override*/;

    virtual ::std::set<uint> const& getActiveControlOptions() const /*override*/;

    virtual ::std::vector<::OptionID> getActiveOptionIDs(::ControlOptionType controlOptionType) const /*override*/;

    virtual void setNumberOfActiveConfigs(int numberOfActiveConfigs) /*override*/;

    virtual int getNumberOfActiveConfigs() const /*override*/;

    virtual bool isNoConfigSelected() const /*override*/;

    virtual void setNumberOfEnabledConfigs(int numberOfEnabledConfigs) /*override*/;

    virtual int getNumberOfEnabledConfigs() const /*override*/;

    virtual void setWYSIWYGState(::WYSIWYGState wysiwygState) /*override*/;

    virtual ::WYSIWYGState getWYSIWYGState() const /*override*/;

    virtual void setOtherConfigsExistInThisCategory(bool otherConfigsExistInThisCategory) /*override*/;

    virtual bool getOtherConfigsExistInThisCategory() const /*override*/;

    virtual void setMoveTurnInput(::std::unique_ptr<::ClientMoveInputHandler> pClientMoveInputHandler) /*override*/;

    virtual void setupPersistentControls(::InputMode currentMode) /*override*/;

    virtual void resetPlayerMovement() /*override*/;

    virtual void onClientInputInitComplete() /*override*/;

    virtual void setClientInputHandler(::std::unique_ptr<::ClientInputHandler> pClientInputHandler) /*override*/;

    virtual ::ClientInputHandler* getInput() const /*override*/;

    virtual int getControllerId() const /*override*/;

    virtual bool hasConnectedController() const /*override*/;

    virtual ::SubClientId getClientSubId() const /*override*/;

    virtual void setSuspendInput(bool suspendInput) /*override*/;

    virtual void setSuspendDirectionalInput(bool suspendDirectionalInput) /*override*/;

    virtual void setDisableInput(bool disableInput) /*override*/;

    virtual void grabMouse() /*override*/;

    virtual void releaseMouse() /*override*/;

    virtual void refocusMouse(bool lostMouse) /*override*/;

    virtual void setMouseType(::Bedrock::Input::PointerType type) /*override*/;

    virtual void resetBai(int baiFlags) /*override*/;

    virtual void clearInProgressBAI() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::SoundEngine> getSoundEngine() const /*override*/;

    virtual ::MusicManager const* getMusicManager() const /*override*/;

    virtual ::MusicManager* getMusicManagerNonConst() const /*override*/;

    virtual void play(::std::string const& name, ::Vec3 const& pos, float volume, float pitch) /*override*/;

    virtual void playUI(::std::string const& name, float volume, float pitch) /*override*/;

    virtual void muteAudio() /*override*/;

    virtual void unMuteAudio() /*override*/;

    virtual void fadeOutMusic() const /*override*/;

    virtual ::TaskGroup& getTaskGroup() /*override*/;

    virtual void onFullVanillaPackOnStack() /*override*/;

    virtual bool isFullVanillaPackOnStack() const /*override*/;

    virtual void onPlayerLoaded(::Player& player) /*override*/;

    virtual void setClientGameMode(::GameType gameType) /*override*/;

    virtual void resetToDefaultGameMode() /*override*/;

    virtual ::IGameConnectionListener& getGameConnectionListener() /*override*/;

    virtual void connectToThirdPartyServer(::std::string const& ipAddress, int port) /*override*/;

    virtual void startExternalNetworkWorld(
        ::Social::GameConnectionInfo connection,
        ::std::string const&         serverName,
        ::PlayerJoinWorldContext     context
    ) /*override*/;

    virtual bool isReadyToReconnect() const /*override*/;

    virtual bool checkForPiracy() /*override*/;

    virtual void updateChatFilterStatus(::ProfanityContext& profanityContext) /*override*/;

    virtual void updateControllerHandling() /*override*/;

    virtual void onPlayerDestruction(::Player& player) /*override*/;

    virtual void
    setBehaviorCommandCallback(::std::function<void(::std::string const&, ::BehaviorStatus)> callback) /*override*/;

    virtual void setBehaviorCommandStatus(::std::string const& treeName, ::BehaviorStatus status) /*override*/;

    virtual void setConnectGamepadScreenActive(bool active) /*override*/;

    virtual ::Bedrock::Threading::Async<::Core::PathBuffer<::std::string>>
    requestScreenshot(::ScreenshotOptions& screenshotOptions) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::DevConsoleLogger> getDevConsoleLogger() const /*override*/;

    virtual ::std::shared_ptr<::FileDataRequest> requestImageFromUrl(
        ::std::string const&                                                        imageUrl,
        ::std::function<void(::Bedrock::Http::Status, ::Core::Path const&, uint64)> callback
    ) /*override*/;

    virtual void setActiveFileStorageArea(::std::shared_ptr<::Core::FileStorageArea> storageArea) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void onExtendDiskSpace(
        bool                                            bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onExtendDiskSpace(
        bool const                                      bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void onLowDiskSpace(bool bSet, uint64 freeSpace) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onLowDiskSpace(bool const bSet, uint64 freeSpace) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void onOutOfDiskSpace(bool bSet, uint64 freeSpace) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onOutOfDiskSpace(bool const bSet, uint64 freeSpace) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void onCriticalDiskError(bool bSet, ::Core::LevelStorageState const& errorCode) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onCriticalDiskError(bool const bSet, ::Core::LevelStorageState const& errorCode) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual void onLevelCorrupt() /*override*/;

    virtual void onGameModeChanged() /*override*/;

    virtual void onBeforeSimTick() /*override*/;

    virtual void onTick(int nTick, int maxTick) /*override*/;

    virtual void onInternetUpdate() /*override*/;

    virtual void onGameSessionReset() /*override*/;

    virtual void onLevelExit() /*override*/;

    virtual void onRequestResourceReload() /*override*/;

    virtual void updateScreens() /*override*/;

    virtual void initializeRenderResources() /*override*/;

    virtual void postInitRenderResources() /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual void onAppResumed() /*override*/;

    virtual void onActiveResourcePacksChanged(
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& entityResourceDefGroup
    ) /*override*/;

    virtual void reloadEntityRenderers(
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& actorResourceDefinitionGroup
    ) /*override*/;

    virtual ::BlockTessellator& getBlockTessellator() /*override*/;

    virtual ::BlockActorRenderDispatcher& getBlockEntityRenderDispatcher() /*override*/;

    virtual ::std::shared_ptr<::ActorRenderDispatcher> getEntityRenderDispatcher() /*override*/;

    virtual ::ActorBlockRenderer& getEntityBlockRenderer() /*override*/;

    virtual ::ItemInHandRenderer* getItemInHandRenderer() /*override*/;

    virtual ::ItemRenderer* getItemRenderer() /*override*/;

    virtual ::HudIconActorRenderer* getHudIconActorRenderer() /*override*/;

    virtual ::std::deque<::std::string>& getSentMessageHistory() /*override*/;

    virtual ::std::deque<::std::string>& getDevConsoleMessageHistory() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> getProfanityContext() const /*override*/;

    virtual void initTTSClient(::std::shared_ptr<::TextToSpeechClient> textToSpeechClient) /*override*/;

    virtual ::std::shared_ptr<::TextToSpeechClient> getTTSClient() /*override*/;

    virtual ::std::shared_ptr<::TextToSpeechClient const> getTTSClient() const /*override*/;

    virtual ::std::shared_ptr<::ITTSEventManager> getTTSEventManager() /*override*/;

    virtual void addTTSMessage(
        ::std::string const&     message,
        ::ProfanityFilterContext profanityFilterContext,
        bool                     interruptible,
        ::std::string const&     interruptibleId,
        bool                     required,
        bool                     disregardAppFocus
    ) /*override*/;

    virtual void initCommands() /*override*/;

    virtual uint getUserId() const /*override*/;

    virtual bool isPrimaryUser() const /*override*/;

    virtual double getServerConnectionTime() const /*override*/;

    virtual void setServerPingTime(::std::chrono::milliseconds pingTime) /*override*/;

    virtual ::std::chrono::milliseconds getServerPingTime() const /*override*/;

    virtual void setDefaultPlayscreenTab(::PlayScreenDefaultTab defaultTab) /*override*/;

    virtual void setClientInstanceState(::ClientInstanceState const& newstate) /*override*/;

    virtual void setUIEventCoordinator(::Bedrock::UniqueOwnerPointer<::UIEventCoordinator>&& coordinator) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::UIEventCoordinator> getUIEventCoordinator() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ClientInstanceEventCoordinator> getEventCoordinator() /*override*/;

    virtual ::ClientNetworkEventCoordinator& getClientNetworkEventCoordinator() /*override*/;

    virtual ::ClientScriptEventCoordinator& getClientScriptEventCoordinator() /*override*/;

    virtual ::std::chrono::steady_clock::time_point getNoBlockBreakUntil() /*override*/;

    virtual void setNoBlockBreakUntil(::std::chrono::steady_clock::time_point timePoint) /*override*/;

    virtual ::GameCallbacks& getGameCallbacks() /*override*/;

    virtual ::GameModuleClient* getGameModule() /*override*/;

    virtual void setupStandardCommands() /*override*/;

    virtual ::ClientHitDetectCoordinator& getHitEventCoordinator() /*override*/;

    virtual void sendClientEnteredLevel() /*override*/;

    virtual ::HitDetectSystem* getHitDetectSystem() /*override*/;

    virtual bool isPlaying() const /*override*/;

    virtual ::ClientInstanceState getClientInstanceState() const /*override*/;

    virtual ::LatencyGraphDisplay* getLatencyGraphDisplay() const /*override*/;

    virtual ::PlayerCapabilities::IClientController const& getClientCapabilities() const /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::cg::math::Rect<float> calculateViewPortModifiers(
        ::SubClientId          clientId,
        uint64                 clientCount,
        ::SplitScreenDirection splitScreenConfiguration
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::cg::math::Rect<float> calculateViewPortModifiers(
        ::SubClientId const          clientId,
        uint64 const                 clientCount,
        ::SplitScreenDirection const splitScreenConfiguration
    ) const /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ::std::weak_ptr<::IClientInstance> getWeakPtrToThis() /*override*/;

    virtual ::ClientRequirementVerifier const& getClientRequirementVerifier() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FogDefinitionRegistry const> getFogDefinitionRegistry() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FogDefinitionRegistry> getFogDefinitionRegistry() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FogManager const> getFogManager() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::FogManager> getFogManager() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::ScreenLoadTimeTracker> getScreenLoadTimeTracker() /*override*/;

    virtual ::ItemRegistryRef getItemRegistry() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::DisconnectionRequestHandler> getDisconnectionRequestHandler() const
        /*override*/;

    virtual float getRemoteServerTimeMs() const /*override*/;

    virtual void setRemoteServerTimeMs(float time) /*override*/;

    virtual float getRemoteServerNetworkTimeMs() const /*override*/;

    virtual void setRemoteServerNetworkTimeMs(float time) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::GameClientScriptManager> getGameClientScriptManager() /*override*/;

    virtual ::Scripting::ScriptEngine* getScriptingEngine() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::WorldTransferAgent> const getWorldTransferAgent() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::PlayerReportHandler> getPlayerReportHandler() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> getLinkedAssetValidator() /*override*/;

    virtual void flagDisconnectionAndNotify(::Connection::DisconnectFailReason disconnectReason) /*override*/;

    virtual void flagDisconnectionAndNotifyWithParams(::DisconnectionScreenParams const& params) /*override*/;

    virtual void disconnectSubClient(::Connection::DisconnectFailReason disconnectReason) /*override*/;

    virtual void setClientUpdateAndRenderThrottling(bool enabled, int threshold, float scalar) /*override*/;

    virtual bool isClientUpdateAndRenderThrottlingEnabled() const /*override*/;

    virtual int getClientUpdateAndRenderThrottlingThreshold() const /*override*/;

    virtual float getClientUpdateAndRenderThrottlingScalar() const /*override*/;

    virtual bool isUserBanned() const /*override*/;

    virtual bool isEligibleForPauseFeature() const /*override*/;

    virtual void setupPauseManagers() /*override*/;

    virtual bool requestInGamePause(bool status) /*override*/;

    virtual void openContentLogHistory() /*override*/;

    virtual double getGameUpdateDurationInSeconds() const /*override*/;

    virtual ::std::optional<::ConnectionContextInfo> getConnectionContextInfo() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::PersonaClient> tryGetPersonaClient() const /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCAPI explicit ClientInstance(::ClientInstanceArguments&& args);

    MCNAPI void _fireOnDisconnect(
        ::Connection::DisconnectFailReason failReason,
        ::std::string const&               titleMessage,
        ::std::string const&               errorMessage,
        ::std::string const&               codeword
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::RawGameServerToken> _getGlobalToken(::PlayerAuthentication& playerAuthToUse);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool _getIsConnectedToApplicationLayer() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _handleDisconnectionScreenRequests();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool _isEditorModeOrInEditorWorld() const;

    MCNAPI bool _isShowingScreen(::std::string_view screenName) const;

    MCNAPI void _joinWorldInProgressSubclient(::std::optional<::ConnectionContextInfo> primaryConnectionInfo);

    MCNAPI void _leaveGameOnUnrecoverableError(
        ::Connection::DisconnectFailReason reason,
        ::std::string const&               telemetryMessage,
        ::std::string const&               errorDescriptionOverride
    );

    MCNAPI void _perspectiveOptionChanged(::Option const&);
#endif

#if defined(LL_PLAT_C)
    MCAPI void _requestLeaveGameImpl(bool switchScreen, bool sync);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _requestLeaveGameImpl(bool const switchScreen, bool const sync);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _startDestroyingGame();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void _startLeaveGame();

    MCNAPI void _startWorldPrimaryClient(::PlayerAuthenticationType authType, ::RawGameServerToken&& token);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _startWorldSubClient(::PlayerAuthenticationType authType, ::RawGameServerToken&& token);

    MCNAPI ::std::shared_ptr<void const> _teardown();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _tickBuildAction(::HitResult const& solidHitResult_, ::HitResult const& liquidHitResult_, bool advanceTime);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _updateScreenSizeVariables(::Vec2 const& totalScreenSize, ::Vec2 const& safeZone);

    MCNAPI void fireEventDiskStatus(::DiskStatus status, ::Core::LevelStorageState errorCode);

    MCNAPI void flagDisconnectionAndNotifyWithTarget(
        ::DisconnectionScreenParams const& params,
        ::Connection::UIReturnTarget       uiReturnTarget
    );

    MCNAPI void
    setManagedChatClient(::Bedrock::NonOwnerPointer<::Social::ManagedChat::ManagedChatClient> managedChatClient);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ClientInstance();
#endif

#if !defined(LL_PLAT_S)
    ClientInstance& operator=(ClientInstance const&);
    ClientInstance();
    ClientInstance(ClientInstance const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCAPI void* $constructor(::ClientInstanceArguments&& args);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $onInitMinecraftGame();

    MCNAPI void $onDestroyMinecraftGame();

    MCNAPI void $init(::ClientInstanceInitArguments&& args);

    MCNAPI void $initSceneFactory(
        ::std::unique_ptr<::SceneFactory>         sceneFactory,
        ::std::unique_ptr<::OreUI::SceneProvider> sceneProvider
    );

    MCNAPI void $setUiRouter(::std::unique_ptr<::OreUI::Router> uiRouter);

    MCNAPI void $initGraphics();

    MCNAPI void $stop();

    MCNAPI void $preShutDown();

    MCNAPI void $setGameConnectionInfo(::Social::GameConnectionInfo const& gameConnection);

    MCNAPI ::std::optional<::Social::GameConnectionInfo> $getGameConnectionInfo();

    MCAPI void $onStartJoinGame(
        bool                                   isLocalServer,
        ::std::string const&                   multiplayerCorrelationId,
        ::std::string const&                   serverName,
        ::std::string const&                   worldName,
        ::NetworkType                          networkType,
        ::Social::MultiplayerServiceIdentifier service,
        ::PlayerJoinWorldContext               context
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onStartLocalServer(::std::string const& worldName);

    MCAPI void $onCancelJoinGame();

    MCNAPI void $requestLeaveGameAsync();

    MCNAPI void $requestLeaveGame(bool switchScreen, bool sync);

    MCNAPI void $stopPlayScreen();

    MCNAPI bool $isLeaveGameDone() const;

    MCNAPI void $setupPlayScreenForLeaveGame();

    MCNAPI void $preCacheOutOfGameViews();

    MCNAPI void $resetPrimaryClient();

    MCNAPI void $resetGameSession();

    MCNAPI void $tick();

    MCNAPI void $frameUpdate(::FrameUpdateContext& frameUpdateContext);

    MCNAPI void $preFrameTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $update(bool isInitFinished, bool allowGameUpdate);

    MCNAPI void $endFrame();

    MCNAPI float $getFrameAlpha();

    MCNAPI void $startSubClientLateJoin(
        bool                                     hasXBLBroadcast,
        ::std::unique_ptr<::GameModuleClient>    gameModuleClient,
        ::std::optional<::ConnectionContextInfo> primaryConnectionInfo
    );

    MCNAPI ::Bedrock::Threading::Async<::ClientGameSetupResult> $setupClientGame(
        bool                                  joiningLocalServer,
        ::ServerSupportedAuthenticationTypes  supportedAuth,
        ::std::unique_ptr<::GameModuleClient> gameModuleClient
    );

    MCNAPI ::BlockSource* $getRegion();

    MCNAPI ::LocalPlayer* $getLocalPlayer() const;

    MCNAPI void $setupPrimaryClientEditorManager();

    MCNAPI ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> $getLocalEditorPlayer() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::Editor::IEditorManager> $getEditorManager() const;

    MCNAPI bool $isPlayerInEditor() const;

    MCNAPI ::LocalPlayerChangedConnector $getLocalPlayerChangedConnector();

    MCNAPI ::WeakEntityRef $getLocalUser() const;

    MCNAPI ::Actor* $getCameraActor() const;

    MCNAPI void $setCameraActor(::Actor* cameraActor);

    MCNAPI ::ListenerState const* $getListenerState() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* $getCameraTargetActor() const;

    MCNAPI void $setCameraTargetActor(::Actor* cameraTargetActor);

    MCNAPI ::WeakEntityRef $getCameraEntity() const;

    MCNAPI void $getRawCameraEntities(::WeakEntityRef& cameraEntity, ::WeakEntityRef& cameraTargetEntity) const;

    MCNAPI void $setRawCameraEntities(::WeakEntityRef cameraEntity, ::WeakEntityRef cameraTargetEntity);

    MCNAPI ::HitResult const& $getLatestHitResult() const;

    MCNAPI bool $isLeavingGame() const;

    MCNAPI bool $isDestroyingGame() const;

    MCNAPI bool $isShuttingDown() const;

    MCNAPI bool $useLowFrequencyUIRender() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isSplitScreenActive() const;

    MCNAPI bool $isExitingLevel() const;

    MCNAPI bool $isInBedScreen() const;

    MCNAPI bool $isInDeathScreen() const;

    MCNAPI bool $isKeyboardEnabled() const;

    MCNAPI bool $hasCommands() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getSplitScreenCount() const;

    MCNAPI bool $isShowingLoadingScreen() const;

    MCNAPI bool $shouldDisconnectOnAppSuspended() const;

    MCNAPI bool $isGamePlayTipsEnabled() const;

    MCNAPI bool $isPlatformNX() const;

    MCNAPI bool $isLocalSplitscreenWith(::ActorUniqueID const& id) const;

    MCNAPI bool $isValidCrossPlatformSkin(bool valueIfNull) const;

    MCNAPI bool $isSelectedSkinInitialized() const;

    MCNAPI ::SplitScreenInfo $getSplitScreenInfo() const;

    MCNAPI bool $getHandlingControllerDisconnect();

    MCNAPI void $setOpenControllerDisconnectScreen(bool open);

    MCNAPI ::ClientPlayMode $getClientPlayMode() const;

    MCNAPI void $setClientPlayMode(::ClientPlayMode const& mode);

    MCNAPI ::std::function<void()> $getCreditsCallback();

    MCNAPI void $setCreditsCallback(::std::function<void()> callback);

    MCNAPI void $setupTransitionForCredits(::std::function<void()> callback);

    MCNAPI void $refreshScreenSizeData();

    MCNAPI void $onScreenSizeChanged(int width, int height);

    MCNAPI void $onGuiScaleOffsetChanged();

    MCNAPI void $onSafeZoneChanged();

    MCNAPI bool $hasDismissedNewPlayerFlow() const;

    MCNAPI void $quit(::std::string const& src, ::std::string const& reason);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::IMinecraftGame& $getMinecraftGame_DEPRECATED() const;

    MCNAPI ::IClientInstances& $getClientInstances() const;

    MCNAPI ::World::WorldSystem& $getWorldSystem() const;

    MCNAPI bool $isWorldSystemReady() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Automation::AutomationClient> $getAutomationClient() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::EduSystems> $getEduSystems();

    MCNAPI ::Bedrock::NonOwnerPointer<::EduSystems const> $getEduSystems() const;

    MCNAPI ::IMinecraftEventing& $getEventing() const;

    MCNAPI ::IConnectionEventing& $getConnectionEventing() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::FontHandle $getFontHandle() const;

    MCNAPI ::FontHandle $getRuneFontHandle() const;

    MCNAPI ::FontHandle $getUnicodeFontHandle() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> $getGeometryGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::BlockCullingGroup> $getBlockCullingGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> $getMultiplayerServiceManager() const;

    MCNAPI ::IResourcePackRepository& $getResourcePackRepository() const;

    MCNAPI ::ResourcePackManager& $getResourcePackManager() const;

    MCNAPI ::PackManifestFactory& $getPackManifestFactory();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> $getKeyProvider() const;

    MCNAPI ::PacksInfoData const& $getHostSpecifiedPacks() const;

    MCNAPI ::std::shared_ptr<::SkinRepository> $getSkinRepository() const;

    MCNAPI ::PersonaRepository& $getPersonaRepository() const;

    MCNAPI ::MarketplaceServicesManager& $getMarketplaceServicesManager() const;

    MCNAPI ::PersonaClient& $getPersonaClient() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> $getStoreCatalogRepository();

    MCNAPI ::std::shared_ptr<::mce::TextureGroup> $getTextureGroup() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::mce::TextureGroup> $getStoreCacheTextures() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> $getMinecraftGraphics() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IUIRepository> $getUIRepository() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> $getUserManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::TrialManager> $getTrialManager() const;

    MCNAPI bool $wantToQuit() const;

    MCNAPI bool $isPrimaryLevelCrossPlatformMultiplayer() const;

    MCNAPI bool $isPrimaryLevelMultiplayer() const;

    MCNAPI bool $isAdhocEnabled() const;

    MCNAPI ::std::shared_ptr<::ActorAnimationGroup> $getActorAnimationGroup() const;

    MCNAPI bool $isMarketplaceDisabled() const;

    MCNAPI ::std::pair<::StoreErrorCodes, ::std::string> const $getMarketplaceDisabledReasonWithErrorCode() const;

    MCNAPI void $linkToOffer(::std::string const& productId, bool allowWhileInGame);

    MCNAPI void $linkToPage(::std::string const& pageId);

    MCNAPI void $linkTo3PServerOffers(::std::string const& pageId, ::std::string const& creatorName);

    MCNAPI void $navigateToMarketplaceInventoryScreen(::InventoryTabIndex tabIndex);

    MCNAPI void $navigateToStoreHomeScreen();

    MCNAPI void $navigateToCoinPurchaseScreen(int neededCoins, ::std::function<void(bool, int)> callback);

    MCNAPI void $navigateToPurchaseOfferScreen(::StoreCatalogItem& item, ::StoreNavigationOrigin);

    MCNAPI void $navigateToDressingRoomOfferScreen(::std::string const& offerId);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $navigateToProfileScreen(::std::string const&, bool preventProgressScreen);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $navigateToProfileScreen(::std::string const&, bool const preventProgressScreen);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $navigateToServersScreen(bool calledFromHyperlink);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $navigateToServersScreen(bool const calledFromHyperlink);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $navigateToHowToPlayScreen(::std::string const& startTopic);

    MCNAPI void $navigateToMarketplacePassPDPScreen(::MarketplacePassTabIndex tabIndex);

    MCNAPI void $navigateToRealmsStoriesTransitionScreen(::Realms::World const& world);

    MCNAPI void $tryPushLeaveGameScreen();

    MCNAPI void $tryStartDayOneExperience();

    MCNAPI bool $isReadyToRender() const;

    MCNAPI void $onDimensionChangedEvent();

    MCNAPI void $onGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::std::string $getTopScreenName() const;

    MCNAPI void $setLeaveGameInProgressAsReadyToContinue();

    MCNAPI void $stopDestroying();

    MCNAPI void $onClientCreatedLevel(
        ::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity,
        ::OwnerPtr<::EntityContext>                                          userEntity
    );

    MCNAPI ::PlayerAuthentication& $getPlayerAuthentication();

    MCNAPI void $createPlayerAuthentication();

    MCNAPI void $createPlayerAuthentication(uint64 clientRandomId);

    MCNAPI ::std::string $getPlatformId() const;

    MCNAPI ::std::string $getPlatformOnlineId() const;

    MCNAPI bool $useController() const;

    MCNAPI bool $useTouchscreen() const;

    MCNAPI bool $getMouseGrabbed() const;

    MCNAPI bool $currentInputModeIsMouseAndKeyboard() const;

    MCNAPI bool $allowPicking() const;

    MCNAPI bool $isShowingMenu() const;

    MCNAPI bool $isShowingPauseScreen() const;

    MCNAPI bool $isShowingProgressScreen() const;

    MCNAPI bool $isShowingWorldProgressScreen() const;

    MCNAPI bool $isShowingRealmsProgressScreen() const;

    MCNAPI bool $isShowingDeathScreen() const;

    MCNAPI bool $isShowingServerForm() const;

    MCNAPI bool $isScreenReplaceable() const;

    MCNAPI bool $isInWorldAndNotShowingAnyMenuScreens() const;

    MCNAPI bool $isWorldActive() const;

    MCNAPI bool $isInRealm();

    MCNAPI bool $readyForShutdown() const;

    MCNAPI bool $isPrimaryClient() const;

    MCNAPI bool $isEduMode() const;

    MCNAPI bool $isGamepadCursorEnabled() const;

    MCNAPI bool $isInControlCustomization() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Minecraft> $getServerData();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Minecraft const> $getServerData() const;

    MCNAPI ::ClientLevel* $getLevel();

    MCNAPI ::ClientLevel const* $getLevel() const;

    MCNAPI bool $hasLevel() const;

    MCNAPI bool $isPreGame() const;

    MCNAPI bool $isInMultiplayerGame() const;

    MCNAPI bool $isMultiPlayerClient() const;

    MCNAPI ::IOptionRegistry& $getOptions();

    MCNAPI ::IOptionRegistry const& $getOptions() const;

    MCNAPI ::IReadWriteOptions const& $getReadWriteOptions() const;

    MCNAPI ::std::shared_ptr<::OptionRegistry> $getOptionsPtr();

    MCNAPI ::std::shared_ptr<::OptionRegistry const> const $getOptionsPtr() const;

    MCNAPI ::std::shared_ptr<::Social::User> const& $getUser() const;

    MCNAPI ::std::shared_ptr<::Settings::IRegistry> $getSettingsRegistry();

    MCNAPI ::Option const& $getShowLearningPromptsOption() const;

    MCNAPI ::Option& $getShowControlTipsOption();

    MCNAPI ::Option& $getShowControlTipsOverrideOption();

    MCNAPI double $getControlTipsTimeElapsed() const;

    MCNAPI void $setControlTipsTimeElapsedStart();

    MCNAPI ::GameRenderer& $getGameRenderer() const;

    MCNAPI ::LevelRenderer* $getLevelRenderer() const;

    MCNAPI ::LevelRendererCameraProxy* $getLevelRendererCameraProxy() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::CameraRegistry> $getCameraRegistry();

    MCNAPI ::Bedrock::NonOwnerPointer<::CameraRegistry const> $getCameraRegistry() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::EntitySystems> $getCameraSystems();

    MCNAPI ::LightTexture* $getLightTexture();

    MCNAPI void $setupLevelRendering(::ClientLevel& level, ::WeakEntityRef cameraTargetEntity);

    MCNAPI ::mce::ViewportInfo const& $getViewportInfo() const;

    MCNAPI void $setViewportInfo(::mce::ViewportInfo const& viewportInfo);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec2 $getNormalizedViewportSize() const;

    MCNAPI void $updateChunkRadius();

    MCNAPI void $setUITexture(::mce::Texture* tex);

    MCNAPI ::mce::Texture* $getUITexture();

    MCNAPI void $setLevelTexture(::mce::Texture* tex);

    MCNAPI ::mce::Texture* $getLevelTexture();

    MCNAPI void $setUICursorTexture(::mce::TexturePtr tex);

    MCNAPI ::mce::TexturePtr $getUICursorTexture() const;

    MCNAPI ::mce::Camera& $getCamera();

    MCNAPI ::ShaderColor& $getShaderColor();

    MCNAPI ::ShaderColor& $getDarkShaderColor();

    MCNAPI void $clearGraphicsCache();

    MCNAPI void $getNormalizedUICursorTransform(::MatrixStack::MatrixStackRef& matrix, float cursorHalfSizeTexels);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldRenderUICursor() const;

    MCNAPI bool $getRenderPlayerModel() const;

    MCNAPI ::DeferredLighting& $getDeferredLighting();

    MCNAPI float $getGuiScale() const;

    MCNAPI ::Option const& $getGuiScaleOption() const;

    MCNAPI int $getGuiScaleOffset() const;

    MCNAPI void $setGuiScaleOffset(int guiScale);

    MCNAPI void $renderImGui(::ScreenContext& screenContext, bool drawMenuBar);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Bedrock::NotNullNonOwnerPtr<::GuiData> $getGuiData();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::GuiData const> $getGuiData() const;

    MCNAPI ::GuidedFlowManager& $getGuidedFlowManager();

    MCNAPI ::PixelCalc const& $getDpadScale() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::DateManager const> $getDateManager() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $addOverrideHoursToDateTime(uint hoursToAdd);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $addOverrideHoursToDateTime(uint const hoursToAdd);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ToastManager& $getToastManager();

    MCNAPI ::ClipboardProxy<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardPasteRequest>&
    $getClipboardManager();

    MCNAPI ::AbstractScene* $getTopScene();

    MCNAPI ::AbstractScene const* $getTopScene() const;

    MCNAPI ::AbstractScene* $getActiveScene();

    MCNAPI ::AbstractScene const* $getActiveScene() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SceneFactory& $getSceneFactory() const;

    MCNAPI ::OreUI::SceneProvider& $getSceneProvider() const;

    MCNAPI ::ui::ScreenTechStackSelector& $getScreenTechStackSelector();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> $getClientSceneStack() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> $getClientSceneStack();

    MCNAPI ::OreUI::Router& $getClientUIRouter() const;

    MCNAPI ::ISceneStack& $getMainSceneStackInterface();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> $getMainSceneStack();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> $getMainSceneStack() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::NotNullNonOwnerPtr<::ISceneStack const> $getCurrentSceneStack() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::NotNullNonOwnerPtr<::ISceneStack> $getCurrentSceneStack();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::OreUI::Router& $getCurrentUIRouter();

    MCNAPI ::OreUI::Router const& $getCurrentUIRouter() const;

    MCNAPI ::OreUI::ITelemetry& $getOreUITelemetry();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> $prepareSceneFor(
        ::ui::SceneType                                       sceneTypeToFind,
        ::std::function<::std::shared_ptr<::AbstractScene>()> createScreenCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> $prepareSceneFor(
        ::ui::SceneType const                                 sceneTypeToFind,
        ::std::function<::std::shared_ptr<::AbstractScene>()> createScreenCallback
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::CachedScenes& $getCachedScenes();

    MCNAPI ::std::string $getScreenName() const;

    MCNAPI ::std::string $getScreenTelemetry() const;

    MCNAPI ::ui::SceneType $getTopSceneType() const;

    MCNAPI ::MobEffectsLayout& $getMobEffectsLayout();

    MCNAPI ::std::string $emoticonifyText(::std::string const& text) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::string $emoticonifyText(::std::string const& text, bool isGameTip);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $onMobEffectsChange();

    MCNAPI void $setUISize(int w, int h);

    MCNAPI void $forEachVisibleScreen(::brstd::function_ref<void(::AbstractScene&)> callback);

    MCNAPI void $forEachScreen(::brstd::function_ref<bool(::AbstractScene&)> callback, bool topDown);

    MCNAPI void $forEachScreenConst(::brstd::function_ref<bool(::AbstractScene const&)> callback, bool topDown) const;

    MCNAPI bool $updateSceneStack();

    MCNAPI void $forEachAlwaysAcceptInputScreen(
        ::std::function<void(::AbstractScene&)> callback,
        ::AbstractScene const*                  ignoreScreen
    );

    MCNAPI void $forEachAlwaysAcceptInputScreenWithTop(::std::function<void(::AbstractScene&)> callback);

    MCNAPI void $showPlayerProfile(::std::string const& xuid, ::std::string const& platformId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string $emoticonifyText(::std::string const& text, bool isGameTip);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool $isInGameInputEnabled() const;

    MCNAPI void $setInGameInputEnabled(bool isEnabled);

    MCNAPI ::Vec2 $getSafeZoneScale() const;

    MCNAPI void $verifySkinApproval(
        ::std::function<void(::std::string)> const& notApprovedCallback,
        ::std::function<void()> const&              approvedCallback
    ) const;

    MCNAPI ::InputMode $getCurrentInputMode() const;

    MCNAPI bool $isTouchGameplayAllowed() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::MinecraftInputHandler> $getMinecraftInput() const;

    MCNAPI ::KeyboardManager& $getKeyboardManager();

    MCNAPI void $setLastPointerLocation(float x, float y, float z);

    MCNAPI void $clearTouchPointerLocations();

    MCNAPI void $clearTouchPointerLocation(int id);

    MCNAPI void $updateTouchPointerLocation(int id, float x, float y);

    MCNAPI ::Vec3 $getLastPointerLocation();

    MCNAPI ::Vec2 $getTouchPointerLocation(int id) const;

    MCNAPI void $updateActionPointerId(int id);

    MCNAPI int $getActionPointerId() const;

    MCNAPI bool $shouldUseLastPointerLocationOnFocusChange();

    MCNAPI bool $currentScreenShouldStealMouse();

    MCNAPI ::BuildActionIntention& $getInProgressBAI() const;

    MCNAPI ::PacketSender& $getPacketSender();

    MCNAPI ::ClientNetworkSystem& $getClientNetworkSystem();

    MCNAPI ::ClientNetworkSystem const& $getClientNetworkSystem() const;

    MCNAPI ::glm::vec2 $getGamepadCursorPosition() const;

    MCNAPI void $updateControlOptionState(uint id, bool active);

    MCNAPI void $clearActiveControlOptions();

    MCNAPI ::std::set<uint> const& $getActiveControlOptions() const;

    MCNAPI ::std::vector<::OptionID> $getActiveOptionIDs(::ControlOptionType controlOptionType) const;

    MCNAPI void $setNumberOfActiveConfigs(int numberOfActiveConfigs);

    MCNAPI int $getNumberOfActiveConfigs() const;

    MCNAPI bool $isNoConfigSelected() const;

    MCNAPI void $setNumberOfEnabledConfigs(int numberOfEnabledConfigs);

    MCNAPI int $getNumberOfEnabledConfigs() const;

    MCNAPI void $setWYSIWYGState(::WYSIWYGState wysiwygState);

    MCNAPI ::WYSIWYGState $getWYSIWYGState() const;

    MCNAPI void $setOtherConfigsExistInThisCategory(bool otherConfigsExistInThisCategory);

    MCNAPI bool $getOtherConfigsExistInThisCategory() const;

    MCNAPI void $setMoveTurnInput(::std::unique_ptr<::ClientMoveInputHandler> pClientMoveInputHandler);

    MCNAPI void $setupPersistentControls(::InputMode currentMode);

    MCNAPI void $resetPlayerMovement();

    MCNAPI void $onClientInputInitComplete();

    MCNAPI void $setClientInputHandler(::std::unique_ptr<::ClientInputHandler> pClientInputHandler);

    MCNAPI ::ClientInputHandler* $getInput() const;

    MCNAPI int $getControllerId() const;

    MCNAPI bool $hasConnectedController() const;

    MCNAPI ::SubClientId $getClientSubId() const;

    MCNAPI void $setSuspendInput(bool suspendInput);

    MCNAPI void $setSuspendDirectionalInput(bool suspendDirectionalInput);

    MCNAPI void $setDisableInput(bool disableInput);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $grabMouse();

    MCNAPI void $releaseMouse();

    MCNAPI void $refocusMouse(bool lostMouse);

    MCNAPI void $setMouseType(::Bedrock::Input::PointerType type);

    MCNAPI void $resetBai(int baiFlags);

    MCNAPI void $clearInProgressBAI();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::SoundEngine> $getSoundEngine() const;

    MCNAPI ::MusicManager const* $getMusicManager() const;

    MCNAPI ::MusicManager* $getMusicManagerNonConst() const;

    MCNAPI void $play(::std::string const& name, ::Vec3 const& pos, float volume, float pitch);

    MCNAPI void $playUI(::std::string const& name, float volume, float pitch);

    MCNAPI void $muteAudio();

    MCNAPI void $unMuteAudio();

    MCNAPI void $fadeOutMusic() const;

    MCNAPI ::TaskGroup& $getTaskGroup();

    MCNAPI void $onFullVanillaPackOnStack();

    MCNAPI bool $isFullVanillaPackOnStack() const;

    MCAPI void $onPlayerLoaded(::Player& player);

    MCNAPI void $setClientGameMode(::GameType gameType);

    MCNAPI void $resetToDefaultGameMode();

    MCNAPI ::IGameConnectionListener& $getGameConnectionListener();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $connectToThirdPartyServer(::std::string const& ipAddress, int port);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $startExternalNetworkWorld(
        ::Social::GameConnectionInfo connection,
        ::std::string const&         serverName,
        ::PlayerJoinWorldContext     context
    );

    MCNAPI bool $isReadyToReconnect() const;

    MCNAPI bool $checkForPiracy();

    MCNAPI void $updateChatFilterStatus(::ProfanityContext& profanityContext);

    MCNAPI void $updateControllerHandling();

    MCNAPI void $onPlayerDestruction(::Player& player);

    MCNAPI void $setBehaviorCommandCallback(::std::function<void(::std::string const&, ::BehaviorStatus)> callback);

    MCNAPI void $setBehaviorCommandStatus(::std::string const& treeName, ::BehaviorStatus status);

    MCNAPI void $setConnectGamepadScreenActive(bool active);

    MCNAPI ::Bedrock::Threading::Async<::Core::PathBuffer<::std::string>>
    $requestScreenshot(::ScreenshotOptions& screenshotOptions);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::DevConsoleLogger> $getDevConsoleLogger() const;

    MCNAPI ::std::shared_ptr<::FileDataRequest> $requestImageFromUrl(
        ::std::string const&                                                        imageUrl,
        ::std::function<void(::Bedrock::Http::Status, ::Core::Path const&, uint64)> callback
    );

    MCNAPI void $setActiveFileStorageArea(::std::shared_ptr<::Core::FileStorageArea> storageArea);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $onExtendDiskSpace(
        bool                                            bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onExtendDiskSpace(
        bool const                                      bSet,
        ::std::weak_ptr<::Core::FileStorageArea> const& storageAreaWeakPtr,
        uint64                                          freeSpace,
        ::std::function<void()>                         onHandledEventCallback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $onLowDiskSpace(bool bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onLowDiskSpace(bool const bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $onOutOfDiskSpace(bool bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onOutOfDiskSpace(bool const bSet, uint64 freeSpace);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $onCriticalDiskError(bool bSet, ::Core::LevelStorageState const& errorCode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onCriticalDiskError(bool const bSet, ::Core::LevelStorageState const& errorCode);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $onLevelCorrupt();

    MCNAPI void $onGameModeChanged();

    MCNAPI void $onBeforeSimTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onTick(int nTick, int maxTick);

    MCNAPI void $onInternetUpdate();

    MCNAPI void $onGameSessionReset();

    MCAPI void $onLevelExit();

    MCNAPI void $onRequestResourceReload();

    MCNAPI void $updateScreens();

    MCNAPI void $initializeRenderResources();

    MCNAPI void $postInitRenderResources();

    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppResumed();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $onActiveResourcePacksChanged(
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& entityResourceDefGroup
    );

    MCNAPI void $reloadEntityRenderers(
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup> const& actorResourceDefinitionGroup
    );

    MCNAPI ::BlockTessellator& $getBlockTessellator();

    MCNAPI ::BlockActorRenderDispatcher& $getBlockEntityRenderDispatcher();

    MCNAPI ::std::shared_ptr<::ActorRenderDispatcher> $getEntityRenderDispatcher();

    MCNAPI ::ActorBlockRenderer& $getEntityBlockRenderer();

    MCNAPI ::ItemInHandRenderer* $getItemInHandRenderer();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ItemRenderer* $getItemRenderer();

    MCNAPI ::HudIconActorRenderer* $getHudIconActorRenderer();

    MCNAPI ::std::deque<::std::string>& $getSentMessageHistory();

    MCNAPI ::std::deque<::std::string>& $getDevConsoleMessageHistory();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> $getProfanityContext() const;

    MCNAPI void $initTTSClient(::std::shared_ptr<::TextToSpeechClient> textToSpeechClient);

    MCNAPI ::std::shared_ptr<::TextToSpeechClient> $getTTSClient();

    MCNAPI ::std::shared_ptr<::TextToSpeechClient const> $getTTSClient() const;

    MCNAPI ::std::shared_ptr<::ITTSEventManager> $getTTSEventManager();

    MCNAPI void $addTTSMessage(
        ::std::string const&     message,
        ::ProfanityFilterContext profanityFilterContext,
        bool                     interruptible,
        ::std::string const&     interruptibleId,
        bool                     required,
        bool                     disregardAppFocus
    );

    MCNAPI void $initCommands();

    MCNAPI uint $getUserId() const;

    MCNAPI bool $isPrimaryUser() const;

    MCNAPI double $getServerConnectionTime() const;

    MCNAPI void $setServerPingTime(::std::chrono::milliseconds pingTime);

    MCNAPI ::std::chrono::milliseconds $getServerPingTime() const;

    MCNAPI void $setDefaultPlayscreenTab(::PlayScreenDefaultTab defaultTab);

    MCNAPI void $setClientInstanceState(::ClientInstanceState const& newstate);

    MCNAPI void $setUIEventCoordinator(::Bedrock::UniqueOwnerPointer<::UIEventCoordinator>&& coordinator);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::UIEventCoordinator> $getUIEventCoordinator();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ClientInstanceEventCoordinator> $getEventCoordinator();

    MCNAPI ::ClientNetworkEventCoordinator& $getClientNetworkEventCoordinator();

    MCNAPI ::ClientScriptEventCoordinator& $getClientScriptEventCoordinator();

    MCNAPI ::std::chrono::steady_clock::time_point $getNoBlockBreakUntil();

    MCNAPI void $setNoBlockBreakUntil(::std::chrono::steady_clock::time_point timePoint);

    MCNAPI ::GameCallbacks& $getGameCallbacks();

    MCNAPI ::GameModuleClient* $getGameModule();

    MCNAPI void $setupStandardCommands();

    MCNAPI ::ClientHitDetectCoordinator& $getHitEventCoordinator();

    MCNAPI void $sendClientEnteredLevel();

    MCNAPI ::HitDetectSystem* $getHitDetectSystem();

    MCNAPI bool $isPlaying() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ClientInstanceState $getClientInstanceState() const;

    MCNAPI ::LatencyGraphDisplay* $getLatencyGraphDisplay() const;

    MCNAPI ::PlayerCapabilities::IClientController const& $getClientCapabilities() const;
#endif

#if defined(LL_PLAT_C)
    MCAPI ::cg::math::Rect<float> $calculateViewPortModifiers(
        ::SubClientId          clientId,
        uint64                 clientCount,
        ::SplitScreenDirection splitScreenConfiguration
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::cg::math::Rect<float> $calculateViewPortModifiers(
        ::SubClientId const          clientId,
        uint64 const                 clientCount,
        ::SplitScreenDirection const splitScreenConfiguration
    ) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::weak_ptr<::IClientInstance> $getWeakPtrToThis();

    MCNAPI ::ClientRequirementVerifier const& $getClientRequirementVerifier() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FogDefinitionRegistry const> $getFogDefinitionRegistry() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FogDefinitionRegistry> $getFogDefinitionRegistry();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FogManager const> $getFogManager() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FogManager> $getFogManager();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ScreenLoadTimeTracker> $getScreenLoadTimeTracker();

    MCNAPI ::ItemRegistryRef $getItemRegistry() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::DisconnectionRequestHandler> $getDisconnectionRequestHandler() const;

    MCNAPI float $getRemoteServerTimeMs() const;

    MCNAPI void $setRemoteServerTimeMs(float time);

    MCNAPI float $getRemoteServerNetworkTimeMs() const;

    MCNAPI void $setRemoteServerNetworkTimeMs(float time);

    MCNAPI ::Bedrock::NonOwnerPointer<::GameClientScriptManager> $getGameClientScriptManager();

    MCNAPI ::Scripting::ScriptEngine* $getScriptingEngine();

    MCNAPI ::Bedrock::NonOwnerPointer<::WorldTransferAgent> const $getWorldTransferAgent() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::PlayerReportHandler> $getPlayerReportHandler();

    MCNAPI ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> $getLinkedAssetValidator();

    MCNAPI void $flagDisconnectionAndNotify(::Connection::DisconnectFailReason disconnectReason);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $flagDisconnectionAndNotifyWithParams(::DisconnectionScreenParams const& params);

    MCNAPI void $disconnectSubClient(::Connection::DisconnectFailReason disconnectReason);

    MCNAPI void $setClientUpdateAndRenderThrottling(bool enabled, int threshold, float scalar);

    MCNAPI bool $isClientUpdateAndRenderThrottlingEnabled() const;

    MCNAPI int $getClientUpdateAndRenderThrottlingThreshold() const;

    MCNAPI float $getClientUpdateAndRenderThrottlingScalar() const;

    MCNAPI bool $isUserBanned() const;

    MCNAPI bool $isEligibleForPauseFeature() const;

    MCNAPI void $setupPauseManagers();

    MCNAPI bool $requestInGamePause(bool status);

    MCNAPI void $openContentLogHistory();

    MCNAPI double $getGameUpdateDurationInSeconds() const;

    MCNAPI ::std::optional<::ConnectionContextInfo> $getConnectionContextInfo() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::PersonaClient> $tryGetPersonaClient() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForStorageAreaStateListener();

    MCNAPI static void** $vftableForGameCallbacks();

    MCNAPI static void** $vftableForIConnectionContextEvents();

    MCNAPI static void** $vftableForIPersonaClientProvider();

    MCNAPI static void** $vftableForPlayerListener();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if defined(LL_PLAT_C)
LL_VIRTUAL_THIS_BASE(::ClientInstance, $onStartLocalServer, void(::std::string const&), ::IConnectionContextEvents);
LL_VIRTUAL_THIS_BASE(::ClientInstance, $onTick, void(int, int), ::GameCallbacks);
LL_VIRTUAL_THIS_BASE(::ClientInstance, $onLevelExit, void(), ::GameCallbacks);
#endif
// clang-format on
// NOLINTEND
