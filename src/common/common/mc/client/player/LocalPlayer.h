#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/common/Brightness.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/CrashDumpLogStringID.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/deps/shared_types/legacy/Side.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/events/OpenCodeMethod.h"
#include "mc/network/packet/PlayerRespawnState.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/ActorResetRule.h"
#include "mc/world/actor/ActorSwingSource.h"
#include "mc/world/actor/bhave/BehaviorStatus.h"
#include "mc/world/actor/player/BedSleepingResult.h"
#endif
#include "mc/world/actor/player/Player.h"
#if !defined(LL_PLAT_S)
#include "mc/world/inventory/InventoryMenu.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/chunk/NetworkChunkSubscriber.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class ActorDamageSource;
class ActorHurtResult;
class BlockActor;
class ChalkboardBlockActor;
class ChangeDimensionPacket;
class ChunkPos;
class ChunkSource;
#endif
#if defined(LL_PLAT_A)
class ClientLocatorBar;
#endif
#if !defined(LL_PLAT_S)
class ComplexInventoryTransaction;
class CompoundTag;
class Container;
class DataLoadHelper;
class EntityContext;
class FrameUpdateContextBase;
class HitResult;
class IClientInstance;
class IContainerManager;
class IMinecraftEventing;
class ISparseContainerSetListener;
class InventoryTransaction;
class ItemStackNetManagerClient;
class LayeredAbilities;
class Level;
class MobEffectInstance;
class NetworkIdentifier;
class Packet;
class PlayerAutomationObserver;
class PlayerEventCoordinator;
class SubChunkPos;
class SubChunkRequestSubscriber;
class TextObjectRoot;
class Vec2;
namespace Bedrock::DDUI { class DataStoreSyncClient; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#endif
#if defined(LL_PLAT_C)
namespace Editor { class IEditorManager; }
#endif
#if !defined(LL_PLAT_S)
namespace Editor { class IEditorPlayer; }
namespace MovementDataExtractionUtility { class SnapshotAccessor; }
struct ActorUniqueID;
struct ArmorSlotAndDamagePair;
struct DimensionType;
#endif
#if defined(LL_PLAT_A)
struct FurnaceOptions;
#endif
#if !defined(LL_PLAT_S)
struct HurtParameters;
struct INpcDialogueData;
#endif
#if defined(LL_PLAT_A)
struct InventoryOptions;
#endif
#if !defined(LL_PLAT_S)
struct ItemStackLegacyRequestIdTag;
struct LegacySetSlot;
struct PlayerAuthenticationInfo;
struct Tick;
template <typename T0, typename T1, T1 T2> class TypedClientNetId;
#endif
// clang-format on

class LocalPlayer : public ::Player {
#ifndef LL_PLAT_A
public:
    LLAPI void closeContainerScreen(::SharedTypes::Legacy::ContainerType containerType);
#endif

public:
    // LocalPlayer inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct ContainerCloseInfo;
    class EmoteExpediateData;
    class FellFromWorldHeightAchievementTracker;
    class RegionListener;
    class UndergroundTelemetryHeuristic;
#endif
    // clang-format on

    // LocalPlayer inner types define
#if !defined(LL_PLAT_S)
    struct ContainerCloseInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ContainerType mContainerTypeToClose;
        bool                                 mShouldCloseContainerScreen;
        // NOLINTEND
    };

    class EmoteExpediateData {
    public:
        // member variables
        // NOLINTBEGIN
        int64 mEmoteButtonDownStartTime;
        bool  mIsExpediateSelectionActive;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void emoteButtonEntered();

        MCNAPI int64 getEmoteButtonDownStartTime() const;

        MCNAPI bool getIsExpediateSelectionActive() const;

        MCNAPI void reset();

        MCNAPI void setIsExpediateSelectionActive(bool isExpediateSelectionActive);
#endif
        // NOLINTEND
    };

    class FellFromWorldHeightAchievementTracker {
    public:
        // FellFromWorldHeightAchievementTracker inner types define
        enum class FallState : uchar {
            Falling             = 0,
            TickCheckAliveTicks = 1,
            CheckForAlive       = 2,
            Done                = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::LocalPlayer::FellFromWorldHeightAchievementTracker::FallState mState;
        int                                                             mCheckAliveTicks;
        bool                                                            mHasSentAchievement;
        // NOLINTEND
    };

    class RegionListener {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~RegionListener() = default;

        virtual void onRegionDestroyed() = 0;
        // NOLINTEND
    };

    class UndergroundTelemetryHeuristic {
    public:
        // member variables
        // NOLINTBEGIN
        bool         mIsUndergroundCurrentTick;
        bool         mWasUndergroundPreviousTick;
        bool         mForceInitialEventingPropertyUpdate;
        ::BlockPos   mPreviousBlockPos;
        ::Brightness mPreviousNaturalLightLevel;
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::InventoryMenu                                         mInventoryMenu;
    float                                                   mPortalEffectTime;
    float                                                   mOPortalEffectTime;
    ::LocalPlayer::EmoteExpediateData                       mEmoteExpediateData;
    ::LocalPlayer::UndergroundTelemetryHeuristic            mUndergroundTelemetryHeuristic;
    ::LocalPlayer::FellFromWorldHeightAchievementTracker    mFellFromWorldHeightAchievementTracker;
    ::Bedrock::PubSub::Subscription                         mLowMemorySubscription;
    ::IClientInstance&                                      mClient;
    int                                                     mCanCloseScreenOnHurtAfterTime;
    ::Vec3                                                  mlastFrameDelta;
    bool                                                    mEnablePortalEffect;
    ::ItemStack                                             mSentOffhandItem;
    ::ItemStack                                             mSentInventoryItem;
    int                                                     mSentSelectedSlot;
    ::LocalPlayer::ContainerCloseInfo                       mContainerCloseInfo;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)>          mClientLocatorBar;
    uint64                                                  mSessionTickCount;
    ::std::vector<::LocalPlayer::RegionListener*>           mRegionListeners;
    bool                                                    mDamagedByMobThisFrame;
    bool                                                    mIsTeacher;
    bool                                                    mIsExternalCommunicationAllowed;
    bool                                                    mHasBeenInitialized;
    bool                                                    mPrevTransitionBlocking;
    ::std::string                                           mInventorySearchString;
    ::std::string                                           mFurnaceSearchString;
    ::std::string                                           mBlastFurnaceSearchString;
    ::std::string                                           mSmokerSearchString;
    ::std::unordered_set<::mce::UUID>                       mAllSentEmotePieceIds;
    ::HashedString                                          mCurrentStructureFeature;
    ::ItemStack                                             mItemActivationItem;
    int                                                     mItemActivationTicks;
    float                                                   mItemActivationOffsetX;
    float                                                   mItemActivationOffsetY;
    ::std::unique_ptr<::PlayerAutomationObserver>           mAutomationObserver;
    ::std::unique_ptr<::SubChunkRequestSubscriber>          mSubChunkSubscriber;
    uint                                                    mTickingAreaChunkIndexToCheckForRequests;
    ::NetworkChunkSubscriber                                mChunkSubscriberView;
    ::PlayerRespawnState                                    mClientRespawnState;
    ::Vec3                                                  mClientRespawnPotentialPosition;
    int                                                     mRenderChunkRadiusLowMemoryWatermark;
    ::std::string                                           mLastDeathInfo;
    ::std::unique_ptr<::Editor::IEditorPlayer>              mEditorClientPlayer;
    ::std::unique_ptr<::Bedrock::DDUI::DataStoreSyncClient> mDataStoreSync;
    float                                                   mCurrentExpCache;
    int                                                     mCurrentLevelCache;
    ::std::chrono::steady_clock::time_point                 mLastLevelChangedTimePoint;
    ::std::chrono::steady_clock::time_point                 mLastXPContainerClosedTimePoint;
    bool                                                    mPreparedMainChunkSource;
    ::Bedrock::PubSub::Subscription                         mVisibleTouchJoystickLockSubscription;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
        mClientPlayerGameTypePublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mLocalPlayerDeathPublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
        mLocalPlayerRespawnPublisher;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~LocalPlayer() /*override*/;

    virtual void reloadHardcodedClient(::ActorInitializationMethod method) /*override*/;

    virtual void prepareRegion(::ChunkSource& mainChunkSource) /*override*/;

    virtual void suspendRegion() /*override*/;

    virtual void destroyRegion() /*override*/;

    virtual void tickWorld(::Tick const& currentTick) /*override*/;

    virtual void frameUpdate(::FrameUpdateContextBase& frameUpdateContextBase) /*override*/;

    virtual ::std::vector<::ChunkPos> const& getTickingOffsets() const /*override*/;

    virtual void normalTick() /*override*/;

    virtual bool startRiding(::Actor& vehicle, bool forceRiding) /*override*/;

    virtual void aiStep() /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& entityTag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void deleteContainerManager() /*override*/;

    virtual void openPortfolio() /*override*/;

    virtual void openBook(int bookSlot, bool editable, int page, ::BlockActor* lectern) /*override*/;

    virtual void openChalkboard(::ChalkboardBlockActor& chalkboard, bool showLockToggle) /*override*/;

    virtual void openNpcInteractScreen(::std::shared_ptr<::INpcDialogueData> data) /*override*/;

    virtual void openTrading(::ActorUniqueID const& uniqueID, bool useNewScreen) /*override*/;

    virtual void openInventory() /*override*/;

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

    virtual bool isLoading() const /*override*/;

    virtual void stopLoading() /*override*/;

    virtual void respawn() /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void
    displayClientMessage(::std::string const& message, ::std::optional<::std::string> filteredMessage) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void displayClientMessage(
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage
    ) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual void displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    fromXuid,
        ::std::string const&    fromPlatformId
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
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

#if !defined(LL_PLAT_S)
    virtual ::BedSleepingResult
    startSleepInBed(::BlockPos const& pos, bool setsRespawn, float sleepOffset) /*override*/;

    virtual void stopSleepInBed(bool forcefulWakeUp, bool updateLevelList) /*override*/;

    virtual bool canStartSleepInBed() /*override*/;

    virtual void handleInsidePortal(::BlockPos const& portalPos) /*override*/;

    virtual bool swing(::ActorSwingSource swingSource, ::HandSlot handSlot) /*override*/;

    virtual void setSneaking(bool _isSneaking) /*override*/;

    virtual void setSprinting(bool _isSprinting) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual void playEmote(::std::string const& pieceId, bool playChatMessage) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void playEmote(::std::string const& pieceId, bool const playChatMessage) /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual void resetRot() /*override*/;

    virtual void resetUserPos(::ActorResetRule resetRule) /*override*/;

    virtual void teleportTo(
        ::Vec3 const& pos,
        bool          shouldStopRiding,
        int           cause,
        int           sourceEntityType,
        bool          keepVelocity
    ) /*override*/;

    virtual void changeDimension(::DimensionType toId) /*override*/;

    virtual void changeDimension(::ChangeDimensionPacket const& packet) /*override*/;

    virtual void setPlayerGameType(::GameType gameType) /*override*/;

    virtual ::ActorUniqueID getControllingPlayer() const /*override*/;

    virtual void _fireDimensionChanged() /*override*/;

    virtual bool isAutoJumpEnabled() const /*override*/;

    virtual bool setItemSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item) /*override*/;

    virtual void setOffhandSlot(::ItemStack const& item) /*override*/;

    virtual void setArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) /*override*/;

    virtual ::IMinecraftEventing* getEventing() const /*override*/;

    virtual uint getUserId() const /*override*/;

    virtual bool isInTrialMode() /*override*/;

    virtual void setAbilities(::LayeredAbilities const& newAbilities) /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual void onEffectRemoved(::MobEffectInstance& effect) /*override*/;

    virtual void addExperience(int xp) /*override*/;

    virtual void addLevels(int levels) /*override*/;

    virtual bool isActorRelevant(::Actor const& actor) /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual void checkMovementStats(::Vec3 const& d) /*override*/;

    virtual ::HashedString getCurrentStructureFeature() const /*override*/;

    virtual bool isTeacher() const /*override*/;

    virtual bool isExternalCommunicationAllowed() const /*override*/;

    virtual void sendInventoryTransaction(::InventoryTransaction const& transaction) const /*override*/;

    virtual void sendComplexInventoryTransaction(::std::unique_ptr<::ComplexInventoryTransaction> transaction) const
        /*override*/;

    virtual void sendNetworkPacket(::Packet& packet) const /*override*/;

    virtual ::PlayerEventCoordinator& getPlayerEventCoordinator() /*override*/;

    virtual void applySnapshot(
        ::EntityContext const&                                   snapshotEntity,
        ::MovementDataExtractionUtility::SnapshotAccessor const& originalSnapshotEntity
    ) /*override*/;

    virtual void destroyEditorPlayer() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> getEditorPlayer() const /*override*/;

    virtual void requestMissingSubChunk(::SubChunkPos const& scp) /*override*/;

    virtual uchar getMaxChunkBuildRadius() const /*override*/;

    virtual void setBehaviorCommandStatus(::std::string const& name, ::BehaviorStatus status) /*override*/;

    virtual ::std::unique_ptr<::ISparseContainerSetListener> createSparseContainerListener() /*override*/;

    virtual void emitCriticalHitParticles(::Actor const& target, int particleCount) /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) LocalPlayer(::IClientInstance& client, ::Level& level, ::std::string const& playerName, ::GameType playerGameType, bool isHostingPlayer, ::NetworkIdentifier const& owner, ::SubClientId subid, ::mce::UUID uuid, ::std::string const& deviceId, ::PlayerAuthenticationType authType, ::PlayerAuthenticationInfo const& authInfo, ::EntityContext& entityContext);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _applyTurnDelta(::Vec2 const& turnOffset);

    MCNAPI void _forceCameraCut();

    MCNAPI ::CrashDumpLogStringID _getCrashDumpLogCategory();

    MCNAPI void _logCDEvent(
        ::CrashDumpLogStringID option1,
        ::CrashDumpLogStringID option2,
        ::CrashDumpLogStringID option3,
        ::CrashDumpLogStringID option4
    );

    MCNAPI void _prepareMainChunkSource(::ChunkPos const& center);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addRegionListener(::LocalPlayer::RegionListener* listener);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI float checkSecondsSinceLevelChanged();
#endif

#if defined(LL_PLAT_A)
    MCNAPI float checkSecondsSinceXPContainerClosed() const;

    MCNAPI void closeContainerScreen(::SharedTypes::Legacy::ContainerType containerType);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void closeNpcInteractScreen(::ActorUniqueID const& npcId);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void createEditorPlayer(::Bedrock::NonOwnerPointer<::Editor::IEditorManager> editorManager);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void describeBlock();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack const& getActivatedItem() const;

    MCNAPI ::std::string const& getBlastFurnaceSearchString() const;

    MCNAPI ::IClientInstance& getClientInstance() const;

    MCNAPI ::ClientLocatorBar& getClientLocatorBar();

    MCNAPI ::Vec3 const& getClientRespawnPotentialPosition() const;

    MCNAPI ::NetworkIdentifier const& getConnectionId() const;

    MCNAPI ::SharedTypes::Legacy::ContainerType getContainerTypeToClose();

    MCNAPI ::Bedrock::DDUI::DataStoreSyncClient& getDataStoreSync();

    MCNAPI ::LocalPlayer::EmoteExpediateData& getEmoteExpediateData();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI float getFieldOfViewModifier() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getFurnaceSearchString() const;

    MCNAPI ::InventoryMenu& getInventoryMenu();

    MCNAPI ::std::string const& getInventorySearchString() const;

    MCNAPI int getItemActivationOffsetX() const;

    MCNAPI int getItemActivationOffsetY() const;

    MCNAPI int getItemActivationTicks() const;

    MCNAPI ::ItemStackNetManagerClient& getItemStackNetManagerClient();

    MCNAPI ::std::string const& getLastDeathInfo() const;

    MCNAPI ::NetworkChunkSubscriber& getNetworkChunkSubscriber();

    MCNAPI float getOPortalEffectTime() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) float getPickRange() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getPortalEffectTime() const;

    MCNAPI ::std::string const& getSmokerSearchString() const;

    MCNAPI uint getViewBlockRadius() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void handleArmorDamage(::ArmorSlotAndDamagePair const& armorSlotAndDamage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void handleChunkGenerationRequests(
        ::ChunkPos const                 moveCenter,
        int const                        chunkRadius,
        ::std::vector<::ChunkPos> const& serverChunks
    );

    MCNAPI bool hasBossRegistered(::ActorUniqueID bossID) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void hurtTo(int newHealth);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void hurtTo(int const newHealth);

    MCNAPI void initializeItemStackNetManager(bool enableItemStackNetManager);

    MCNAPI bool isAbleToRespawn() const;

    MCNAPI bool isPlaying() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void localPlayerTurn(::Vec2 const& deltaRot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void markUIAnimationComponentDirty();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void missedSwing();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onStopRidingCameraForceCut();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void openCodeScreen(::OpenCodeMethod openMethod);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void pickBlock(::HitResult const& hitResult, bool withData);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void playEmoteSlot(int slotIndex, bool playChatMessage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void playEmoteSlot(int slotIndex, bool const playChatMessage);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void pushChangeDimensionLoadingScreen(::DimensionType toId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription registerLocalPlayerDeathListener(::std::function<void()> callback);

    MCNAPI ::Bedrock::PubSub::Subscription registerLocalPlayerRespawnListener(::std::function<void()> callback);

    MCNAPI ::Bedrock::PubSub::Subscription registerPlayerGameTypeChangedListener(::std::function<void()> callback);

    MCNAPI void removeRegionListener(::LocalPlayer::RegionListener* listener);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void requestChunkRadius(uint chunkRadius);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resetLastDeathInfo();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sendInput();

    MCNAPI void setAllEmotePlayedTelemetryData(::std::string const& emoteProductId, int emoteSlotNumber);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAndSaveBlastFurnaceOptions(::FurnaceOptions const& options);

    MCNAPI void setAndSaveFurnaceOptions(::FurnaceOptions const& options);

    MCNAPI void setAndSaveInventoryOptions(::InventoryOptions const& options);

    MCNAPI void setAndSaveSmokerOptions(::FurnaceOptions const& options);

    MCNAPI void setBlastFurnaceSearchString(::std::string const& searchString);

    MCNAPI void setClientRespawnPotentialPosition(::Vec3 const& pos);

    MCNAPI void setClientRespawnState(::PlayerRespawnState const& state);

    MCNAPI void setConnectionId(::NetworkIdentifier const& id);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setCurrentStructureFeature(::HashedString structureFeature);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setFurnaceSearchString(::std::string const& searchString);

    MCNAPI void setInventorySearchString(::std::string const& inventorySearchString);

    MCNAPI void setLastDeathInfo(::std::string const& info);

    MCNAPI void setPlayerGameTypeWithoutServerNotification(::GameType gameType);

    MCNAPI void setSmokerSearchString(::std::string const& searchString);

    MCNAPI bool shouldCloseContainer();

    MCNAPI bool shouldRotateWithCamera() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void startPaddling(::SharedTypes::Side side);

    MCNAPI void stopPaddling(::SharedTypes::Side side);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateSecondsSinceXPContainerClosed();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LocalPlayer();
#endif

#if !defined(LL_PLAT_S)
    LocalPlayer& operator=(LocalPlayer const&);
    LocalPlayer();
    LocalPlayer(LocalPlayer const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _populateLegacyTransactionRequest(
        ::ItemStackLegacyRequestId&        legacyRequestId,
        ::std::vector<::LegacySetSlot>&    legacySetItemSlots,
        ::ItemStackNetManagerClient const& itemStackNetManager
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::LocalPlayer* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::LocalPlayer* tryGetFromEntity(::EntityContext& entity, bool const includeRemoved);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::IClientInstance&                client,
        ::Level&                          level,
        ::std::string const&              playerName,
        ::GameType                        playerGameType,
        bool                              isHostingPlayer,
        ::NetworkIdentifier const&        owner,
        ::SubClientId                     subid,
        ::mce::UUID                       uuid,
        ::std::string const&              deviceId,
        ::PlayerAuthenticationType        authType,
        ::PlayerAuthenticationInfo const& authInfo,
        ::EntityContext&                  entityContext
    );
#endif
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
#if !defined(LL_PLAT_S)
    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    MCNAPI void $prepareRegion(::ChunkSource& mainChunkSource);

    MCNAPI void $suspendRegion();

    MCNAPI void $destroyRegion();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tickWorld(::Tick const& currentTick);

    MCNAPI void $frameUpdate(::FrameUpdateContextBase& frameUpdateContextBase);

    MCNAPI ::std::vector<::ChunkPos> const& $getTickingOffsets() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    MCNAPI bool $startRiding(::Actor& vehicle, bool forceRiding);

    MCNAPI void $aiStep();

    MCNAPI void $addAdditionalSaveData(::CompoundTag& entityTag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $deleteContainerManager();

    MCNAPI void $openPortfolio();

    MCNAPI void $openBook(int bookSlot, bool editable, int page, ::BlockActor* lectern);

    MCNAPI void $openChalkboard(::ChalkboardBlockActor& chalkboard, bool showLockToggle);

    MCNAPI void $openNpcInteractScreen(::std::shared_ptr<::INpcDialogueData> data);

    MCNAPI void $openTrading(::ActorUniqueID const& uniqueID, bool useNewScreen);

    MCNAPI void $openInventory();

    MCNAPI void $setContainerData(::IContainerManager& menu, int id, int value);

    MCNAPI void $slotChanged(
        ::IContainerManager& menu,
        ::Container&         container,
        int                  slot,
        ::ItemStack const&   oldItem,
        ::ItemStack const&   newItem,
        bool                 isResultSlot
    );

    MCNAPI void $refreshContainer(::IContainerManager& menu);

    MCNAPI bool $isLoading() const;

    MCNAPI void $stopLoading();

    MCNAPI void $respawn();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $displayClientMessage(::std::string const& message, ::std::optional<::std::string> filteredMessage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $displayClientMessage(::std::string const& message, ::std::optional<::std::string> const filteredMessage);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    fromXuid,
        ::std::string const&    fromPlatformId
    );
#endif

#if defined(LL_PLAT_C)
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

#if !defined(LL_PLAT_S)
    MCNAPI ::BedSleepingResult $startSleepInBed(::BlockPos const& pos, bool setsRespawn, float sleepOffset);

    MCNAPI void $stopSleepInBed(bool forcefulWakeUp, bool updateLevelList);

    MCNAPI bool $canStartSleepInBed();

    MCNAPI void $handleInsidePortal(::BlockPos const& portalPos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $swing(::ActorSwingSource swingSource, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setSneaking(bool _isSneaking);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setSprinting(bool _isSprinting);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $playEmote(::std::string const& pieceId, bool playChatMessage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $playEmote(::std::string const& pieceId, bool const playChatMessage);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $resetRot();

    MCNAPI void $resetUserPos(::ActorResetRule resetRule);

    MCNAPI void
    $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    MCNAPI void $changeDimension(::DimensionType toId);

    MCNAPI void $changeDimension(::ChangeDimensionPacket const& packet);

    MCNAPI void $setPlayerGameType(::GameType gameType);

    MCNAPI ::ActorUniqueID $getControllingPlayer() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_fireDimensionChanged();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isAutoJumpEnabled() const;

    MCNAPI bool $setItemSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item);

    MCNAPI void $setOffhandSlot(::ItemStack const& item);

    MCNAPI void $setArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

    MCNAPI ::IMinecraftEventing* $getEventing() const;

    MCNAPI uint $getUserId() const;

    MCNAPI bool $isInTrialMode();

    MCNAPI void $setAbilities(::LayeredAbilities const& newAbilities);

    MCNAPI void $die(::ActorDamageSource const& source);

    MCNAPI void $onEffectRemoved(::MobEffectInstance& effect);

    MCNAPI void $addExperience(int xp);

    MCNAPI void $addLevels(int levels);

    MCNAPI bool $isActorRelevant(::Actor const& actor);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI void $checkMovementStats(::Vec3 const& d);

    MCNAPI ::HashedString $getCurrentStructureFeature() const;

    MCNAPI bool $isTeacher() const;

    MCNAPI bool $isExternalCommunicationAllowed() const;

    MCNAPI void $sendInventoryTransaction(::InventoryTransaction const& transaction) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendComplexInventoryTransaction(::std::unique_ptr<::ComplexInventoryTransaction> transaction) const;

    MCNAPI void $sendNetworkPacket(::Packet& packet) const;

    MCNAPI ::PlayerEventCoordinator& $getPlayerEventCoordinator();

    MCNAPI void $applySnapshot(
        ::EntityContext const&                                   snapshotEntity,
        ::MovementDataExtractionUtility::SnapshotAccessor const& originalSnapshotEntity
    );

    MCNAPI void $destroyEditorPlayer();

    MCNAPI ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> $getEditorPlayer() const;

    MCNAPI void $requestMissingSubChunk(::SubChunkPos const& scp);

    MCNAPI uchar $getMaxChunkBuildRadius() const;

    MCNAPI void $setBehaviorCommandStatus(::std::string const& name, ::BehaviorStatus status);

    MCNAPI ::std::unique_ptr<::ISparseContainerSetListener> $createSparseContainerListener();

    MCNAPI void $emitCriticalHitParticles(::Actor const& target, int particleCount);

    MCNAPI ::ActorHurtResult
    $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);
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
