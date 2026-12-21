#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/client/gui/oreui/binding/queries/core/PlatformType.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/CrashDumpLogStringID.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#if defined(LL_PLAT_A)
#include "mc/deviceinfo/DeviceMemoryTier.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/CallbackToken.h"
#include "mc/util/HudElement.h"
#include "mc/util/HudVisibility.h"
#include "mc/world/ContainerID.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/ActorSwingSource.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/actor/player/PlayerPartyInfo.h"
#include "mc/world/actor/player/ServerLocatorBar.h"
#include "mc/world/actor/player/VanillaWaypointManager.h"
#include "mc/world/inventory/InventoryMenu.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BlockActor;
class BlockPos;
class ChunkPos;
class ChunkSource;
class ComplexInventoryTransaction;
class CompoundTag;
class Container;
class ContainerManagerModel;
class DataLoadHelper;
class EntityContext;
class FrameUpdateContextBase;
class IContainerManager;
class IPacketObserver;
class InventoryTransaction;
class ItemStack;
#if defined(LL_PLAT_A)
class ItemStackNetManagerServer;
#endif
class Level;
class NetworkIdentifier;
class Packet;
class PacketSender;
class PlayerEventCoordinator;
class ResolvedTextObject;
class ServerNetworkSystem;
class TextObjectRoot;
class Vec3;
namespace Bedrock::DDUI { class DataStoreSyncServer; }
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
#if !defined(LL_PLAT_A)
namespace Editor { class IEditorManager; }
#endif
namespace Editor { class IEditorPlayer; }
namespace mce { class UUID; }
struct DimensionType;
struct INpcDialogueData;
struct KnockbackParameters;
struct PlayerAuthenticationInfo;
struct SyncedClientOptionsComponent;
#if defined(LL_PLAT_A)
struct SyncedClientOptionsUpdate;
#endif
struct VariantParameterList;
// clang-format on

class ServerPlayer : public ::Player {
public:
    // ServerPlayer inner types declare
    // clang-format off
    struct NearbyActor;
    // clang-format on

    // ServerPlayer inner types define
    using OnPlayerLoadedCallback = ::std::function<void(::ServerPlayer&)>;

    struct NearbyActor {
    public:
        // NearbyActor inner types define
        enum class State : int {
            Unknown  = 0,
            New      = 1,
            Exist    = 2,
            DidExist = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        bool                               isAutonomous;
        ::ServerPlayer::NearbyActor::State state;
        ::Actor*                           tempActor;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        NearbyActor() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PlatformType                                                     mPlatformType;
    ::std::string                                                      mLanguageCode;
    ::ServerNetworkSystem&                                             mNetwork;
    ::std::function<void(::ServerPlayer&)>                             mOnPlayerLoadedCallback;
    ::InventoryMenu                                                    mInventoryMenu;
    ::ContainerID                                                      mContainerCounter;
    ::CallbackToken                                                    mCloseContainerToken;
    uint                                                               mMaxChunkRadius;
    bool                                                               mIsInitialPlayerLoadHappening;
    bool                                                               mIsTeacher;
    bool                                                               mIsExternalCommunicationAllowed;
    bool                                                               mLocalPlayerInitialized;
    bool                                                               mWaitingForTickingAreasPreload;
    ::Tick                                                             mPrevShieldBlockingTick;
    uint                                                               mClientViewRadius;
    uint                                                               mClientRequestedRadius;
    bool                                                               mIsCompatibleWithClientSideChunkGen;
    ::std::optional<::PlayerPartyInfo>                                 mPartyInfo;
    int                                                                mRemainingStructureRefreshTicks;
    ::HashedString                                                     mCurrentStructureFeature;
    ::std::unordered_map<::ActorUniqueID, ::ServerPlayer::NearbyActor> mNearbyActors;
    ::std::unique_ptr<::Editor::IEditorPlayer>                         mEditorServerPlayer;
    ::std::unique_ptr<::Bedrock::DDUI::DataStoreSyncServer>            mDataStoreSync;
    bool                                                               mHasQueuedViewMove;
    bool                                                               mIsPendingDisconnect;
    ::std::array<::HudVisibility, 13>                                  mHudElementsVisibilityState;
    ::ServerLocatorBar                                                 mServerLocatorBar;
    ::VanillaWaypointManager                                           mVanillaWaypointManager;
    ::Bedrock::NonOwnerPointer<::IPacketObserver>                      mPacketObserver;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerPlayer() /*override*/;

    virtual void
    initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void aiStep() /*override*/;

    virtual void normalTick() /*override*/;

    virtual void
    knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters) /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual void moveView() /*override*/;

    virtual void moveSpawnView(::Vec3 const& spawnPosition, ::DimensionType dimension) /*override*/;

    virtual void frameUpdate(::FrameUpdateContextBase&) /*override*/;

    virtual bool isValidTarget(::Actor* attacker) const /*override*/;

    virtual bool swing(::ActorSwingSource swingSource, ::HandSlot handSlot) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void hurtArmorSlots(::ActorDamageSource const& source, int dmg, ::std::bitset<5> hurtSlots) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    hurtArmorSlots(::ActorDamageSource const& source, int dmg, ::std::bitset<5> const hurtSlots) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void sendArmorDamage(::std::bitset<5> damagedSlots) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void sendArmorDamage(::std::bitset<5> const damagedSlots) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void sendArmor(::std::bitset<5> armorSlots) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void sendArmor(::std::bitset<5> const armorSlots) /*override*/;
#endif

    virtual void setDamagedArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) /*override*/;

    virtual void sendInventory(bool shouldSelectSlot) /*override*/;

    virtual void sendInventoryTransaction(::InventoryTransaction const& transaction) const /*override*/;

    virtual void sendComplexInventoryTransaction(::std::unique_ptr<::ComplexInventoryTransaction> transaction) const
        /*override*/;

    virtual void sendNetworkPacket(::Packet& packet) const /*override*/;

    virtual void displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    fromXuid,
        ::std::string const&    fromPlatformId
    ) /*override*/;

    virtual void displayTextObjectWhisperMessage(
        ::ResolvedTextObject const& textObject,
        ::std::string const&        xuid,
        ::std::string const&        platformId
    ) /*override*/;

    virtual void displayTextObjectWhisperMessage(
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void displayWhisperMessage(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           xuid,
        ::std::string const&           platformId
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void displayWhisperMessage(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 xuid,
        ::std::string const&                 platformId
    ) /*override*/;
#endif

    virtual void openTrading(::ActorUniqueID const& uniqueID, bool useNewScreen) /*override*/;

    virtual void openPortfolio() /*override*/;

    virtual void openNpcInteractScreen(::std::shared_ptr<::INpcDialogueData> npc) /*override*/;

    virtual void openInventory() /*override*/;

    virtual void openBook(int, bool, int, ::BlockActor* lectern) /*override*/;

    virtual void openSign(::BlockPos const& position, bool isFrontSide) /*override*/;

    virtual void checkMovementStats(::Vec3 const& d) /*override*/;

    virtual ::HashedString getCurrentStructureFeature() const /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual void setContainerData(::IContainerManager& menu, int id, int value) /*override*/;

    virtual void slotChanged(
        ::IContainerManager& menu,
        ::Container&         container,
        int                  slot,
        ::ItemStack const&   oldItem,
        ::ItemStack const&   newItem,
        bool                 isResultSlot
    ) /*override*/;

    virtual void refreshContainer(::IContainerManager& menu) /*override*/;

    virtual void stopSleepInBed(bool forcefulWakeUp, bool updateLevelList) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void setArmor(::SharedTypes::Legacy::ArmorSlot armorSlot, ::ItemStack const& item) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setArmor(::SharedTypes::Legacy::ArmorSlot const armorSlot, ::ItemStack const& item);
#endif

    virtual void setOffhandSlot(::ItemStack const& item) /*override*/;

    virtual void clearVanishEnchantedItemsOnDeath() /*override*/;

    virtual bool canChangeDimensionsUsingPortal() const /*override*/;

    virtual void changeDimension(::DimensionType toId) /*override*/;

    virtual void changeDimensionWithCredits(::DimensionType dimension) /*override*/;

    virtual void setPlayerGameType(::GameType gameType) /*override*/;

    virtual void prepareRegion(::ChunkSource& mainChunkSource) /*override*/;

    virtual bool isActorRelevant(::Actor const& actor) /*override*/;

    virtual ::ActorUniqueID getControllingPlayer() const /*override*/;

    virtual void destroyRegion() /*override*/;

    virtual void onSuspension() /*override*/;

    virtual void onLinkedSlotsChanged() /*override*/;

    virtual bool isTeacher() const /*override*/;

    virtual bool isExternalCommunicationAllowed() const /*override*/;

    virtual bool isLoading() const /*override*/;

    virtual bool load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool isPlayerInitialized() const /*override*/;

    virtual void respawn() /*override*/;

    virtual ::PlayerEventCoordinator& getPlayerEventCoordinator() /*override*/;

    virtual void destroyEditorPlayer() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> getEditorPlayer() const /*override*/;

    virtual uchar getMaxChunkBuildRadius() const /*override*/;

    virtual ::std::optional<::PlayerPartyInfo> getPartyInfo_UNTRUSTED() const /*override*/;

    virtual void addChunksToQueue(::std::vector<::ChunkPos> const& chunkPostions, bool isBiomeUpdate) /*override*/;

    virtual int _getSpawnChunkLimit() const;

    virtual void _updateChunkPublisherView(::Vec3 const& position, float minDistance);

    virtual void _serverInitItemStackIds() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ServerPlayer(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        bool                                               isHostingPlayer,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId                                      subid,
        ::std::function<void(::ServerPlayer&)>             onPlayerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext,
        ::PlatformType                                     platformType,
        ::InputMode                                        inputMode,
        ::SyncedClientOptionsComponent                     clientOptions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ServerPlayer(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        bool                                               isHostingPlayer,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId const                                subid,
        ::std::function<void(::ServerPlayer&)>             onPlayerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext,
        ::PlatformType                                     platformType,
        ::InputMode                                        inputMode,
        ::SyncedClientOptionsComponent                     clientOptions
    );
#endif

    MCNAPI void _logCDEvent(
        ::CrashDumpLogStringID option1,
        ::CrashDumpLogStringID option2,
        ::CrashDumpLogStringID option3,
        ::CrashDumpLogStringID option4
    );

    MCNAPI void _logPartyState() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerID _nextContainerCounter();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _removeNearbyEntities();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setContainerManagerModel(::std::shared_ptr<::ContainerManagerModel> menu);

    MCNAPI void addActorToReplicationList(::gsl::not_null<::Actor*> actor, bool autonomous);

#if !defined(LL_PLAT_A)
    MCNAPI void createEditorPlayer(::Bedrock::NonOwnerPointer<::Editor::IEditorManager> editorManager);
#endif

    MCAPI void disconnect();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void doDeleteContainerManager(bool forceDisconnect);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void doInitialSpawn();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::DDUI::DataStoreSyncServer& getDataStoreSync();

    MCNAPI bool getFilterProfanity() const;

    MCNAPI ::std::array<::HudVisibility, 13> const& getHudVisibilityState() const;

    MCNAPI ::ItemStackNetManagerServer& getItemStackNetManagerServer();
#endif

    MCAPI ::std::string getLanguageCode() const;

#if defined(LL_PLAT_A)
    MCNAPI int getMaxClientViewDistance() const;

    MCNAPI ::DeviceMemoryTier getMemoryTier() const;

    MCNAPI ::PlatformType getPlatformType() const;

    MCNAPI ::ServerLocatorBar& getServerLocatorBar();

    MCNAPI ::std::optional<int> getTextFilteringDebugTimeoutMilliSeconds() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void handleActorPickRequestOnServer(::Actor& target, bool withData, bool isActorAgentAndEduMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void handleActorPickRequestOnServer(::Actor& target, bool const withData, bool const isActorAgentAndEduMode);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void handleBlockPickRequestOnServer(::BlockPos const& position, bool withData);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void hideAllExcept(::std::optional<::std::vector<::HudElement>> const& hudElements);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void initiateContainerClose();

#if defined(LL_PLAT_A)
    MCNAPI bool isCompatibleWithClientSideChunkGen() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInPickRangeOf(::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPendingDisconnect() const;

    MCNAPI bool isShowingCredits() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ContainerID openUnmanagedContainer(
        ::SharedTypes::Legacy::ContainerType        containerType,
        ::std::variant<::BlockPos, ::ActorUniqueID> owner
    );

#if defined(LL_PLAT_A)
    MCNAPI void postLoad(bool newPlayerCreated);
#endif

    MCNAPI void postReplicationTick(::Tick const& currentTick);

    MCNAPI void preReplicationTick(::Tick const& currentTick);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool selectItem(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI void sendMobEffectPackets();

    MCNAPI void sendPlayerAuthInputReceivedEvent();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void sendPlayerContainerClosedEvent();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void sendPlayerContainerOpenedEvent(
        ::SharedTypes::Legacy::ContainerType        type,
        ::std::variant<::BlockPos, ::ActorUniqueID> owner
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setClientChunkRadius(uint requestedRadius, uchar clientMaxChunkRadius);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setHudVisibilityState(
        ::HudVisibility                                     hudVisibility,
        ::std::optional<::std::vector<::HudElement>> const& hudElements
    );

#if defined(LL_PLAT_A)
    MCNAPI void setIsCompatibleWithClientSideChunkGen(bool isCompatible);

    MCNAPI void setIsPendingDisconnect(bool isPendingDisconnect);

    MCNAPI void setIsShowingCredits(bool value);

    MCNAPI void setLanguageCode(::std::string const& languageCode);

    MCNAPI void setLocalPlayerAsInitialized();

    MCNAPI void triggerRespawnFromCompletingTheEnd();

    MCNAPI void updateClientOptions(::SyncedClientOptionsUpdate const& changedOptions);
#endif

    MCNAPI void updatePartyState(::std::optional<::PlayerPartyInfo> partyInfo);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPlayer& operator=(ServerPlayer const&);
    ServerPlayer();
    ServerPlayer(ServerPlayer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::ServerPlayer* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);
#endif

#if defined(LL_PLAT_A)
    MCAPI static ::ServerPlayer* tryGetFromEntity(::EntityContext& entity, bool const includeRemoved);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[6]> DefaultLanguageCode();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        bool                                               isHostingPlayer,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId                                      subid,
        ::std::function<void(::ServerPlayer&)>             onPlayerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext,
        ::PlatformType                                     platformType,
        ::InputMode                                        inputMode,
        ::SyncedClientOptionsComponent                     clientOptions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        bool                                               isHostingPlayer,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId const                                subid,
        ::std::function<void(::ServerPlayer&)>             onPlayerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext,
        ::PlatformType                                     platformType,
        ::InputMode                                        inputMode,
        ::SyncedClientOptionsComponent                     clientOptions
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $aiStep();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters);

    MCAPI void $die(::ActorDamageSource const& source);

    MCNAPI void $moveView();

    MCNAPI void $moveSpawnView(::Vec3 const& spawnPosition, ::DimensionType dimension);

    MCNAPI void $frameUpdate(::FrameUpdateContextBase&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isValidTarget(::Actor* attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $swing(::ActorSwingSource swingSource, ::HandSlot handSlot);

#if !defined(LL_PLAT_A)
    MCNAPI void $hurtArmorSlots(::ActorDamageSource const& source, int dmg, ::std::bitset<5> hurtSlots);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $hurtArmorSlots(::ActorDamageSource const& source, int dmg, ::std::bitset<5> const hurtSlots);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $sendArmorDamage(::std::bitset<5> damagedSlots);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $sendArmorDamage(::std::bitset<5> const damagedSlots);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $sendArmor(::std::bitset<5> armorSlots);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $sendArmor(::std::bitset<5> const armorSlots);
#endif

    MCNAPI void $setDamagedArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

    MCNAPI void $sendInventory(bool shouldSelectSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $sendInventoryTransaction(::InventoryTransaction const& transaction) const;

    MCNAPI void $sendComplexInventoryTransaction(::std::unique_ptr<::ComplexInventoryTransaction> transaction) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $sendNetworkPacket(::Packet& packet) const;

    MCNAPI void $displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    fromXuid,
        ::std::string const&    fromPlatformId
    );

    MCNAPI void $displayTextObjectWhisperMessage(
        ::ResolvedTextObject const& textObject,
        ::std::string const&        xuid,
        ::std::string const&        platformId
    );

    MCNAPI void $displayTextObjectWhisperMessage(
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $displayWhisperMessage(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           xuid,
        ::std::string const&           platformId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $displayWhisperMessage(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 xuid,
        ::std::string const&                 platformId
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $openTrading(::ActorUniqueID const& uniqueID, bool useNewScreen);

    MCNAPI void $openPortfolio();

    MCNAPI void $openNpcInteractScreen(::std::shared_ptr<::INpcDialogueData> npc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $openInventory();

    MCNAPI void $openBook(int, bool, int, ::BlockActor* lectern);

    MCNAPI void $openSign(::BlockPos const& position, bool isFrontSide);

    MCNAPI void $checkMovementStats(::Vec3 const& d);

    MCNAPI ::HashedString $getCurrentStructureFeature() const;

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI void $setContainerData(::IContainerManager& menu, int id, int value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $slotChanged(
        ::IContainerManager& menu,
        ::Container&         container,
        int                  slot,
        ::ItemStack const&   oldItem,
        ::ItemStack const&   newItem,
        bool                 isResultSlot
    );

    MCNAPI void $refreshContainer(::IContainerManager& menu);

    MCNAPI void $stopSleepInBed(bool forcefulWakeUp, bool updateLevelList);

#if !defined(LL_PLAT_A)
    MCNAPI void $setArmor(::SharedTypes::Legacy::ArmorSlot armorSlot, ::ItemStack const& item);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setArmor(::SharedTypes::Legacy::ArmorSlot const armorSlot, ::ItemStack const& item);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setOffhandSlot(::ItemStack const& item);

    MCNAPI void $clearVanishEnchantedItemsOnDeath();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canChangeDimensionsUsingPortal() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $changeDimension(::DimensionType toId);

    MCNAPI void $changeDimensionWithCredits(::DimensionType dimension);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setPlayerGameType(::GameType gameType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $prepareRegion(::ChunkSource& mainChunkSource);

    MCNAPI bool $isActorRelevant(::Actor const& actor);

    MCNAPI ::ActorUniqueID $getControllingPlayer() const;

    MCNAPI void $destroyRegion();

    MCNAPI void $onSuspension();

    MCNAPI void $onLinkedSlotsChanged();

    MCNAPI bool $isTeacher() const;

    MCNAPI bool $isExternalCommunicationAllowed() const;

    MCNAPI bool $isLoading() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $isPlayerInitialized() const;

    MCAPI void $respawn();

    MCNAPI ::PlayerEventCoordinator& $getPlayerEventCoordinator();

    MCNAPI void $destroyEditorPlayer();

    MCNAPI ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> $getEditorPlayer() const;

    MCNAPI uchar $getMaxChunkBuildRadius() const;

    MCNAPI ::std::optional<::PlayerPartyInfo> $getPartyInfo_UNTRUSTED() const;

    MCNAPI void $addChunksToQueue(::std::vector<::ChunkPos> const& chunkPostions, bool isBiomeUpdate);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $_getSpawnChunkLimit() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_updateChunkPublisherView(::Vec3 const& position, float minDistance);

    MCNAPI void $_serverInitItemStackIds();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
