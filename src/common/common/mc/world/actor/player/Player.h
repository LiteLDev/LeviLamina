#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/certificates/Certificate.h"
#include "mc/entity/components/UserEntityIdentifierComponent.h"
#include "mc/network/NetworkPeer.h"
#include "mc/world/inventory/EnderChestContainer.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/core/timing/Stopwatch.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#endif
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#if !defined(LL_PLAT_S)
#include "mc/entity/components/PlayerPositionModeComponent.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/copyable_function.h"
#include "mc/platform/brstd/function_ref.h"
#endif
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#if defined(LL_PLAT_A)
#include "mc/world/ContainerID.h"
#endif
#include "mc/world/PlayerUIContainer.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/ActorResetRule.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/Mob.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/MobSpawnMethod.h"
#endif
#include "mc/world/actor/bhave/BehaviorStatus.h"
#include "mc/world/actor/player/AbilitiesIndex.h"
#include "mc/world/actor/player/ActorInteractionHandResult.h"
#include "mc/world/actor/player/BedSleepingResult.h"
#include "mc/world/actor/player/PlayerItemInUse.h"
#include "mc/world/actor/player/PlayerSpawnFallbackType.h"
#include "mc/world/actor/player/PlayerUISlot.h"
#include "mc/world/inventory/FurnaceOptions.h"
#include "mc/world/inventory/InventoryOptions.h"
#include "mc/world/inventory/transaction/InventoryTransactionManager.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemGroup.h"
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class ActorDamageSource;
class ActorHurtResult;
#if defined(LL_PLAT_A)
class ActorOwnerComponent;
#endif
class Agent;
class AnimationComponent;
class Attribute;
class Block;
class BlockActor;
class BlockSource;
class BodyControl;
class ChalkboardBlockActor;
class ChunkPos;
class ChunkSource;
class ChunkViewSource;
class ComplexInventoryTransaction;
class CompoundTag;
class Container;
class ContainerManagerModel;
#if defined(LL_PLAT_A)
class CreativeItemRegistry;
#endif
class DataLoadHelper;
class EnderChestContainer;
class EntityContext;
class FrameUpdateContextBase;
class GameMode;
class GetCollisionShapeInterface;
class HashedString;
class HudContainerManagerModel;
class IConstBlockSource;
class IContainerManager;
#if defined(LL_PLAT_A)
class IContainerRegistryAccess;
class IContainerRegistryTracker;
class IDynamicContainerSerialization;
#endif
class ILevel;
class IMinecraftEventing;
class ISparseContainerSetListener;
class InteractionResult;
class InventoryTransaction;
class Item;
class ItemDescriptor;
class ItemInstance;
class ItemStack;
class ItemStackBase;
class ItemStackNetManagerBase;
class LayeredAbilities;
class LegacyTelemetryEventPacket;
class NetworkChunkPublisher;
class NetworkIdentifier;
class Packet;
class PacketSender;
#if !defined(LL_PLAT_S)
class PersonaPiece;
#endif
class PlayerEventCoordinator;
class PlayerInventory;
class PlayerListener;
class PlayerRespawnRandomizer;
class ResolvedTextObject;
class SerializedSkinRef;
class SubChunkPos;
class TextObjectRoot;
class Vec2;
namespace Bedrock { template <typename T0, typename T1> class SmallOptional; }
namespace Bedrock { template <typename T0> struct DefaultSmallOptionalTraits; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Editor { class IEditorPlayer; }
namespace mce { class Color; }
namespace mce { class UUID; }
struct AABBShapeComponent;
struct ActorRotationComponent;
struct BiomeIdType;
struct HurtParameters;
struct INpcDialogueData;
struct PlayerAuthenticationInfo;
#if defined(LL_PLAT_A)
struct PlayerComponent;
#endif
struct PlayerDestroyProgressCacheComponent;
struct PlayerMovementSettings;
struct PlayerPartyInfo;
struct SoundEventIdentifier;
struct StateVectorComponent;
struct Tick;
struct VariantParameterList;
template <typename T0> class optional_ref;
// clang-format on

class ConnectionRequest;
class Inventory;

class Player : public ::Mob {
public:
    // Player inner types declare
    // clang-format off
    struct AttackParameters;
    struct CachedSpawnData;
    struct FixedSpawnPositionData;
    struct FixedSpawnPositionData_DEPRECATED;
    struct PlayerSpawnPoint;
    // clang-format on

    // Player inner types define
    enum class SpawnPositionSource : int {
        Randomizer = 0,
        Respawn    = 1,
        Teleport   = 2,
        Static     = 3,
    };

    enum class SpawnPositionState : int {
        InitializeSpawnPositionRandomizer = 0,
        WaitForClientAck                  = 1,
        DetermineDimension                = 2,
        ChangeDimension                   = 3,
        WaitForDimension                  = 4,
        ChooseSpawnArea                   = 5,
        CheckLoadedChunk                  = 6,
        ChooseSpawnPosition               = 7,
        SpawnComplete                     = 8,
    };

#if !defined(LL_PLAT_A)
    using PlayerFlagIDType = schar;
#endif

    using PlayerListenerList = ::std::vector<::PlayerListener*>;

    struct AttackParameters {
    public:
        // AttackParameters inner types define
        enum class Sound : int {
            NONE           = 0,
            PREDICTIVE     = 1,
            NON_PREDICTIVE = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::Player::AttackParameters::Sound mSound;
        bool                              mTriggerCooldown;
        bool                              mCanCrit;
        ::std::optional<::Vec3>           mAimDirection;
        // NOLINTEND
    };

    struct CachedSpawnData {
    public:
        // member variables
        // NOLINTBEGIN
        ::DimensionType mRespawnDimensionId;
        ::Vec3          mActualRespawnPosition;
        ::BlockPos      mRequestedRespawnPosition;
        bool            mHasRespawnPosition;
        ::BlockPos      mSharedSpawnPosition;
        bool            mRespawnReady;
        ::Vec3          mPlayerPos;
        bool            mIsForcedRespawn;
        bool            mIsAdventure;
        bool            mIsFlyingOrNotOverworld;
        bool            mPositionLoadedFromSave;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CachedSpawnData() = default;
        // NOLINTEND
    };

    struct FixedSpawnPositionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3                    mPosition;
        ::PlayerSpawnFallbackType mSpawnFallbackType;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FixedSpawnPositionData(::Vec3 const&, ::PlayerSpawnFallbackType);
#endif

#if defined(LL_PLAT_A)
        FixedSpawnPositionData(::Vec3 const&, ::PlayerSpawnFallbackType const);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FixedSpawnPositionData();
        // NOLINTEND
    };

    struct FixedSpawnPositionData_DEPRECATED {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mPosition;
        bool   mIsAboveLeaves;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FixedSpawnPositionData_DEPRECATED(::Vec3, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FixedSpawnPositionData_DEPRECATED();
        // NOLINTEND
    };

    struct PlayerSpawnPoint {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos      mSpawnBlockPos;
        ::BlockPos      mPlayerPosition;
        ::DimensionType mDimension;
        // NOLINTEND
    };

public:
    LLNDAPI UserEntityIdentifierComponent const& getUserEntityIdentifier() const;

    LLNDAPI UserEntityIdentifierComponent& getUserEntityIdentifier();

    LLNDAPI optional_ref<ConnectionRequest const> getConnectionRequest() const;

    LLNDAPI NetworkIdentifier const& getNetworkIdentifier() const;

    LLNDAPI SubClientId const& getClientSubId() const;

    LLNDAPI int getSelectedItemSlot() const;

    /**
     * @brief Get the player's uuid
     * @return Player's uuid
     */
    LLNDAPI mce::UUID const& getUuid() const;

    /**
     * @brief Get the player's IP and port
     * @return player's IP and port
     */
    LLNDAPI std::string getIPAndPort() const;

    /**
     * @brief Get the player's real in-game nickname
     * @return player's real in-game nickname
     */
    LLNDAPI std::string getRealName() const;

    /**
     * @brief Get the name of the player's langtext.
     * @return The name of the player's langtext.
     *
     * @warning This is not the player's in-game nickname.
     */
    LLNDAPI std::string getLocaleCode() const;

    LLNDAPI std::optional<NetworkPeer::NetworkStatus> getNetworkStatus() const;

    /**
     * @brief Disconnect player's client
     */
    LLAPI void disconnect(std::string_view reason) const;
    /**
     * @brief Send a message to player
     */
    LLAPI void sendMessage(std::string_view msg) const;

    LLAPI void setAbility(::AbilitiesIndex index, bool value);

    /**
     * @brief Determine if a player is an administrator of the server
     * @return Returns true if the player
     * is an administrator of the server; otherwise returns false
     * @warning Custom permissions are not considered
     * administrators
     */
    LLNDAPI bool isOperator() const;

    /**
     * @brief Give player item and refresh.
     * @return Whether it is a complete success
     *         (e.g.
     * returning false if the quantity of items given to the player does not match the expectation).
     * @warning The
     * return value does not take into account whether the refresh was successful.
     *          You can use
     * Player::add, but it will not refresh the item, which may lead to potential issues.
     */
    LLAPI bool addAndRefresh(class ItemStack& item);

    LLNDAPI optional_ref<EnderChestContainer> getEnderChestContainer() const;

    LLNDAPI Inventory& getInventory() const;

    LLNDAPI static Player* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);

    LLNDAPI ItemStack const& getSelectedItem() const;

    LLAPI void setSelectedItem(ItemStack const& item) const;

    LLNDAPI bool canSleep() const;

    LLNDAPI bool isHungry() const;

    LLNDAPI int getXpNeededForNextLevel();

    LLNDAPI int getPreviousLevelRequirement();

    LLNDAPI int getXpEarnedAtCurrentLevel();

    LLNDAPI bool setXpEarnedAtCurrentLevel(int xp);

    LLNDAPI static long long getXpNeededForLevelRange(int startLevel, int endLevel);

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<ushort>                      mFroglights;
    float const                                mSneakHeight;
    float const                                mSneakOffset;
    int                                        mScore;
    ::BuildPlatform                            mBuildPlatform;
    ::std::string                              mUniqueName;
    ::std::string                              mServerId;
    ::std::string                              mSelfSignedId;
    ::std::string                              mPlatformOfflineId;
    uint64                                     mClientRandomId;
    ::std::string                              mPlatformId;
    ::ActorUniqueID                            mPendingVehicleID;
    ::ActorUniqueID                            mPendingLeftShoulderPassengerID;
    ::ActorUniqueID                            mPendingRightShoulderPassengerID;
    ::ActorUniqueID                            mInteractTarget;
    ::Vec3                                     mInteractTargetPos;
    bool                                       mHasFakeInventory;
    bool                                       mIsRegionSuspended;
    bool                                       mUpdateMobs;
    ::std::shared_ptr<::ChunkViewSource>       mChunkSource;
    ::std::shared_ptr<::ChunkViewSource>       mSpawnChunkSource;
    ::Vec3                                     mCapePosO;
    ::Vec3                                     mCapePos;
    ::std::shared_ptr<::ContainerManagerModel> mContainerManager;
    ::std::unique_ptr<
        ::Bedrock::PubSub::
            Publisher<void(::ContainerManagerModel const*), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
                                                  mContainerManagerSubscribers;
    ::std::unique_ptr<::PlayerInventory>          mInventory;
    ::InventoryOptions                            mInventoryOptions;
    ::FurnaceOptions                              mFurnaceOptions;
    ::FurnaceOptions                              mBlastFurnaceOptions;
    ::FurnaceOptions                              mSmokerOptions;
    float                                         mDistanceSinceTransformEvent;
    ::std::vector<::ItemInstance>                 mCreativeItemList;
    ::std::string                                 mPlatformOnlineId;
    ::Player::SpawnPositionState                  mSpawnPositionState;
    ::Player::SpawnPositionSource                 mSpawnPositionSource;
    ::Vec3                                        mSpawnPositioningTestPosition;
    uint                                          mRespawnChunkBuilderPolicyHandle;
    ::Player::CachedSpawnData                     mCachedSpawnData;
    ::OwnerPtr<::BlockSource>                     mSpawnBlockSource;
    ::Stopwatch                                   mRespawnStopwatch_Searching;
    ::Vec3                                        mRespawnOriginalPosition;
    ::DimensionType                               mRespawnOriginalDimension;
    ::std::string                                 mRespawnMessage;
    bool                                          mRespawnReady;
    bool                                          mIsInitialSpawnDone;
    bool                                          mRespawningFromTheEnd;
    bool                                          mPositionLoadedFromSave;
    bool                                          mBlockRespawnUntilClientMessage;
    bool                                          mHasSeenCredits;
    ::std::optional<::PlayerSpawnFallbackType>    mSpawnFallbackType;
    ::std::optional<::Vec3>                       mSpawnFallbackPosition;
    ::PlayerItemInUse                             mItemInUse;
    ::ActorType                                   mLastHurtBy;
    ::ActorUniqueID                               mPreviousInteractEntity;
    int                                           mPreviousCarriedItem;
    int                                           mEmoteTicks;
    ::std::shared_ptr<::NetworkChunkPublisher>    mChunkPublisherView;
    ::PacketSender&                               mPacketSender;
    ::std::shared_ptr<::HudContainerManagerModel> mHudContainerManagerModel;
    ::std::unique_ptr<::EnderChestContainer>      mEnderChestInventory;
    ::std::vector<::ActorUniqueID>                mTrackedBossIDs;
    ::ItemGroup                                   mCursorSelectedItemGroup;
    ::PlayerUIContainer                           mPlayerUIContainer;
    ::InventoryTransactionManager                 mTransactionManager;
    ::std::unique_ptr<::GameMode>                 mGameMode;
    ::std::unique_ptr<::PlayerRespawnRandomizer>  mSpawnRandomizer;
    ::std::unique_ptr<::SerializedSkinRef>        mSkin;
    ::std::unique_ptr<::ItemStackNetManagerBase>  mItemStackNetManager;
    ::std::shared_ptr<::AnimationComponent>       mUIAnimationComponent;
    ::std::shared_ptr<::AnimationComponent>       mMapAnimationComponent;
    ::Player::PlayerSpawnPoint                    mPlayerRespawnPoint;
    float                                         mServerBuildRatio;
    ::SubClientId                                 mClientId;
    bool                                          mInteractDataDirty;
    bool                                          mShouldClientGenerateChunks;
    ::std::vector<::BiomeIdType>                  mOceanBiomes;
    bool                                          mUseMapAnimationComponent;
    bool                                          mIsDeferredRenderingFirstPersonObjects;
    bool                                          mDestroyingBlock;
    bool                                          mPlayerLevelChanged;
    int                                           mPreviousLevelRequirement;
    int                                           mLastLevelUpTime;
    ::std::shared_ptr<::AnimationComponent>       mFirstPersonAnimationComponent;
    ::std::vector<::PlayerListener*>              mListeners;
    ::Vec3                                        mRespawnPositionCandidate;
    ::Vec3                                        mPreDimensionTransferSpawnPosition;
    int                                           mEnchantmentSeed;
    ::std::vector<uint>                           mOnScreenAnimationTextures;
    int                                           mOnScreenAnimationTicks;
    uint                                          mChunkRadius;
    int                                           mMapIndex;
    float                                         mElytraVolume;
    uint64                                        mElytraLoop;
    int64                                         mStartedBlockingTimeStamp;
    int64                                         mBlockedUsingShieldTimeStamp;
    int64                                         mBlockedUsingDamagedShieldTimeStamp;
    ::std::string                                 mName;
    ::std::optional<::std::string>                mChatNamePrefix;
    ::std::optional<::std::string>                mChatNameSuffix;
    ::std::optional<::std::string>                mChatMessagePrefix;
    ::std::string                                 mLastEmotePlayed;
    int64                                         mEmoteEasterEggEndTime;
    uint                                          mEmoteMessageCount;
    ::std::string                                 mDeviceId;
    bool                                          mFlagClientForBAIReset;
    uchar                                         mSendPlayerOptionsFlags;
    bool                                          mIsHostingPlayer;
    bool                                          mPrevBlockedUsingShield;
    bool                                          mPrevBlockedUsingDamagedShield;
    bool                                          mUsedPotion;
    ::PlayerDestroyProgressCacheComponent&        mDestroyProgressCache;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Player() /*override*/;

    virtual void
    initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void prepareRegion(::ChunkSource& mainChunkSource);

    virtual void destroyRegion();

    virtual void suspendRegion();

    virtual void _fireDimensionChanged();

    virtual bool canChangeDimensionsUsingPortal() const /*override*/;

    virtual void changeDimensionWithCredits(::DimensionType dimension);

    virtual void tickWorld(::Tick const& currentTick);

    virtual void frameUpdate(::FrameUpdateContextBase& frameUpdateContextBase) = 0;

    virtual ::std::vector<::ChunkPos> const& getTickingOffsets() const;

    virtual void normalTick() /*override*/;

    virtual void moveView();

    virtual void moveSpawnView(::Vec3 const& spawnPosition, ::DimensionType dimensionType);

    virtual void onSynchedDataUpdate(int dataId) /*override*/;

    virtual void aiStep() /*override*/;

    virtual bool isFireImmune() const /*override*/;

    virtual void checkMovementStats(::Vec3 const& d);

    virtual ::HashedString getCurrentStructureFeature() const;

    virtual bool isAutoJumpEnabled() const;

#if !defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float, int) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float, int const) const /*override*/;
#endif

    virtual void passengerTick() /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual void remove() /*override*/;

    virtual void respawn();

    virtual bool shouldDropDeathLoot() const /*override*/;

    virtual void dropEquipmentOnDeath(::ActorDamageSource const& source) /*override*/;

    virtual void dropEquipmentOnDeath() /*override*/;

    virtual void clearVanishEnchantedItemsOnDeath() /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool drop(::ItemStack const& item, bool randomly) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool drop(::ItemStack const& item, bool const randomly) /*override*/;
#endif

    virtual void resetRot();

    virtual void resetUserPos(::ActorResetRule resetRule) /*override*/;

    virtual bool isInTrialMode();

    virtual void setSpeed(float _speed) /*override*/;

    virtual int getItemUseDuration() const /*override*/;

    virtual float getItemUseStartupProgress() const /*override*/;

    virtual float getItemUseIntervalProgress() const /*override*/;

    virtual bool isBlocking() const /*override*/;

    virtual bool isDamageBlocked(::ActorDamageSource const& source) const /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual ::std::vector<::ItemStack const*> getAllHandEquipment() const /*override*/;

    virtual ::std::vector<::ItemStack const*> getAllEquipment() const /*override*/;

    virtual bool add(::ItemStack& item) /*override*/;

    virtual ::CommandPermissionLevel getCommandPermissionLevel() const /*override*/;

    virtual ::ActorHurtResult attack(::Actor& actor, ::SharedTypes::Legacy::ActorDamageCause const& cause) /*override*/;

    virtual ::ItemStack const& getCarriedItem() const /*override*/;

    virtual void setCarriedItem(::ItemStack const& item) /*override*/;

    virtual void damageCarriedItemOnAttack(::Actor& target, float damageDealtToTarget) /*override*/;

    virtual void openPortfolio();

    virtual void openBook(int bookSlot, bool editable, int page, ::BlockActor* lectern);

    virtual void openTrading(::ActorUniqueID const& uniqueID, bool useNewScreen);

    virtual void openChalkboard(::ChalkboardBlockActor& chalkboard, bool showLockToggle);

    virtual void openNpcInteractScreen(::std::shared_ptr<::INpcDialogueData> npc);

    virtual void openInventory();

#if !defined(LL_PLAT_A)
    virtual void displayChatMessage(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage
    );
#endif

#if defined(LL_PLAT_A)
    virtual void displayChatMessage(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage
    );
#endif

#if !defined(LL_PLAT_A)
    virtual void displayClientMessage(::std::string const& message, ::std::optional<::std::string> filteredMessage);
#endif

#if defined(LL_PLAT_A)
    virtual void
    displayClientMessage(::std::string const& message, ::std::optional<::std::string> const filteredMessage);
#endif

    virtual void displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    fromXuid,
        ::std::string const&    fromPlatformId
    );

    virtual void displayTextObjectWhisperMessage(
        ::ResolvedTextObject const& resolvedTextObject,
        ::std::string const&        xuid,
        ::std::string const&        platformId
    );

    virtual void displayTextObjectWhisperMessage(
        ::std::string const& message,
        ::std::string const& xuid,
        ::std::string const& platformId
    );

#if !defined(LL_PLAT_A)
    virtual void displayWhisperMessage(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage,
        ::std::string const&           xuid,
        ::std::string const&           platformId
    );
#endif

#if defined(LL_PLAT_A)
    virtual void displayWhisperMessage(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage,
        ::std::string const&                 xuid,
        ::std::string const&                 platformId
    );
#endif

    virtual float getShadowRadius() const /*override*/;

    virtual bool isSleeping() const /*override*/;

    virtual void setSleeping(bool val) /*override*/;

    virtual ::BedSleepingResult startSleepInBed(::BlockPos const& bedPos, bool setsRespawn, float sleepOffset);

    virtual void stopSleepInBed(bool forcefulWakeUp, bool updateLevelList);

    virtual bool canStartSleepInBed();

    virtual void sendInventory(bool shouldSelectSlot) /*override*/;

    virtual void openSign(::BlockPos const& position, bool isFrontSide);

#if !defined(LL_PLAT_A)
    virtual void playEmote(::std::string const& pieceId, bool playChatMessage);
#endif

#if defined(LL_PLAT_A)
    virtual void playEmote(::std::string const& pieceId, bool const playChatMessage);
#endif

    virtual bool isSilentObserver() const /*override*/;

    virtual void useItem(::ItemStackBase& instance, ::ItemUseMethod itemUseMethod, bool consumeItem) /*override*/;

    virtual bool isLoading() const;

    virtual bool isPlayerInitialized() const;

    virtual void stopLoading();

    virtual float getSpeed() const /*override*/;

    virtual void setPlayerGameType(::GameType gameType);

    virtual void initHUDContainerManager();

    virtual void emitCriticalHitParticles(::Actor const& target, int particleCount);

    virtual bool isImmobile() const /*override*/;

    virtual void sendMotionPacketIfNeeded() /*override*/;

    virtual ::IMinecraftEventing* getEventing() const;

    virtual uint getUserId() const;

    virtual void addExperience(int xp);

    virtual void addLevels(int levels);

    virtual void setArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) /*override*/;

    virtual void setOffhandSlot(::ItemStack const& item) /*override*/;

    virtual ::std::unique_ptr<::Packet> tryCreateAddActorPacket() /*override*/;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const /*override*/;

    virtual void setContainerData(::IContainerManager& menu, int id, int value) = 0;

    virtual void slotChanged(
        ::IContainerManager& menu,
        ::Container&         container,
        int                  slot,
        ::ItemStack const&   oldItem,
        ::ItemStack const&   newItem,
        bool                 isResultSlot
    ) = 0;

    virtual void refreshContainer(::IContainerManager& menu) = 0;

    virtual void deleteContainerManager();

    virtual ::ItemStack const& getEquippedTotem() const /*override*/;

    virtual bool consumeTotem() /*override*/;

    virtual bool isActorRelevant(::Actor const& actor);

    virtual float getMapDecorationRotation() const /*override*/;

    virtual void teleportTo(
        ::Vec3 const& pos,
        bool          shouldStopRiding,
        int           cause,
        int           sourceEntityType,
        bool          keepVelocity
    ) /*override*/;

    virtual bool startRiding(::Actor& vehicle, bool forceRiding) /*override*/;

    virtual void startSwimming() /*override*/;

    virtual void stopSwimming() /*override*/;

    virtual bool isTeacher() const = 0;

    virtual bool isExternalCommunicationAllowed() const = 0;

    virtual void onSuspension();

    virtual void onLinkedSlotsChanged();

    virtual bool canBePulledIntoVehicle() const /*override*/;

    virtual void feed(int itemId) /*override*/;

    virtual void sendInventoryTransaction(::InventoryTransaction const& transaction) const = 0;

    virtual void
    sendComplexInventoryTransaction(::std::unique_ptr<::ComplexInventoryTransaction> transaction) const = 0;

    virtual void sendNetworkPacket(::Packet& packet) const;

    virtual bool canExistWhenDisallowMob() const /*override*/;

    virtual ::mce::Color getNameTagTextColor() const /*override*/;

    virtual bool canAddPassenger(::Actor& passenger) const /*override*/;

    virtual ::PlayerEventCoordinator& getPlayerEventCoordinator() = 0;

    virtual bool isSimulated() const;

    virtual ::std::string getXuid() const;

    virtual ::std::string getPlayFabId() const;

    virtual ::PlayerMovementSettings const& getMovementSettings() const;

    virtual bool canInteractWithOtherEntitiesInGame() const /*override*/;

    virtual bool canObstructSpawningAndBlockPlacement() const /*override*/;

    virtual ::std::optional<::BlockPos> getLastDeathPos() const /*override*/;

    virtual ::std::optional<::DimensionType> getLastDeathDimension() const /*override*/;

    virtual bool hasDiedBefore() const /*override*/;

    virtual void doEnterWaterSplashEffect() /*override*/;

    virtual void doExitWaterSplashEffect() /*override*/;

    virtual ::std::optional<::PlayerPartyInfo> getPartyInfo_UNTRUSTED() const;

    virtual void requestMissingSubChunk(::SubChunkPos const& scp);

    virtual uchar getMaxChunkBuildRadius() const;

    virtual float causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source) /*override*/;

    virtual void setBehaviorCommandStatus(::std::string const& name, ::BehaviorStatus status);

    virtual void setRemotePlayerTicked(bool ticked);

    virtual ::std::unique_ptr<::ISparseContainerSetListener> createSparseContainerListener();

    virtual void addChunksToQueue(::std::vector<::ChunkPos> const& chunkPostions, bool isBiomeUpdate);

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& entityTag) const /*override*/;

    virtual void onMovePlayerPacketNormal(::Vec3 const& pos, ::Vec2 const& rot, float yHeadRot);

    virtual bool _shouldProvideFeedbackOnHandContainerItemSet(::HandSlot handSlot, ::ItemStack const& item) const
        /*override*/;

    virtual bool _shouldProvideFeedbackOnArmorSet(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) const
        /*override*/;

    virtual ::std::shared_ptr<::ChunkViewSource> _createChunkSource(::ChunkSource& mainChunkSource);

    virtual void setAbilities(::LayeredAbilities const& newAbilities);

    virtual ::AnimationComponent& getAnimationComponent() /*override*/;

    virtual ::HashedString const& getActorRendererId() const /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> getEditorPlayer() const = 0;

    virtual void destroyEditorPlayer() = 0;

    virtual void _serverInitItemStackIds() /*override*/;

    virtual ::std::unique_ptr<::BodyControl> initBodyControl() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Player(
        ::ILevel&                         level,
        ::PacketSender&                   packetSender,
        ::GameType                        playerGameType,
        bool                              isHostingPlayer,
        ::NetworkIdentifier const&        owner,
        ::SubClientId                     subid,
        ::mce::UUID                       uuid,
        ::std::string const&              deviceId,
        ::PlayerAuthenticationType        authType,
        ::PlayerAuthenticationInfo const& authInfo,
        ::EntityContext&                  entityContext,
        ::std::string const&              platformId,
        ::std::string const&              platformOnlineId
    );

#if !defined(LL_PLAT_S)
    MCNAPI bool _canChangeGameType(::GameType newGameType) const;
#endif

    MCNAPI bool _checkAndFixSpawnPosition(
        ::Vec3&                                        spawnPosition,
        ::std::vector<::gsl::not_null<::BlockSource*>> regions,
        bool                                           adjustYToSolidGround,
        bool                                           searchUp,
        bool                                           positionFromSave
    );

#if defined(LL_PLAT_A)
    MCNAPI void _checkMovementShouldStopEmoting();

    MCNAPI void _ensureSafeSpawnPosition(::Vec3& pos);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _enterBedSleepState(::BlockPos const& bedBlockPos, float sleepOffset);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _findFallbackSpawnPosition(
        ::Vec3&                                        spawnPosition,
        ::std::vector<::gsl::not_null<::BlockSource*>> regions,
        uint                                           maxDistance,
        bool                                           checkStoredFallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _findFallbackSpawnPosition(
        ::Vec3&                                        spawnPosition,
        ::std::vector<::gsl::not_null<::BlockSource*>> regions,
        uint const                                     maxDistance,
        bool const                                     checkStoredFallback
    );

    MCNAPI void _fireWillChangeDimension();

    MCNAPI void _handleHandSlotItemInteractText();
#endif

    MCNAPI bool _isChunkSourceLoaded(::Vec3 const& spawnPosition, ::BlockSource const& region) const;

    MCNAPI void _setInteractionSynchedData(::std::string text, ::ActorInteractionHandResult handResult);

    MCNAPI void _setPlayerGameType(::GameType gameType);

#if defined(LL_PLAT_A)
    MCNAPI void _setPreDimensionTransferSpawnPosition(::Vec3 const pos);

    MCNAPI void _setStartedBlockingTimeStamp(int64 timeStamp);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::BedSleepingResult _validateCanSleepInBed(::BlockPos const& bedBlockPos) const;

    MCNAPI ::BedSleepingResult _validateSleepConditions(::BlockPos const& bedBlockPos) const;
#endif

    MCNAPI bool _validateSpawnPositionAvailability(
        ::Vec3 const&       pos,
        ::BlockSource*      blockSourceChunkCheck,
        ::Vec3 const* const AABBoffset
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void addListener(::PlayerListener& listener);
#endif

    MCAPI ::ActorHurtResult attack(
        ::Actor&                                       actor,
        ::SharedTypes::Legacy::ActorDamageCause const& cause,
        ::Player::AttackParameters const&              parameters
    );

#if defined(LL_PLAT_A)
    MCNAPI void broadcastPlayerSpawnedMobEvent(::ActorType spawnedType, ::MobSpawnMethod spawnMethod);

    MCNAPI bool canBeSeenOnMap() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canJump();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canOpenContainerScreen();

#if defined(LL_PLAT_A)
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canStackInOffhand(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canUseAbility(::AbilitiesIndex abilityIndex) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canUseOperatorBlocks() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void causeFoodExhaustion(float exhaustionAmount);

#if !defined(LL_PLAT_A)
    MCNAPI bool checkBed(::Vec3 const* const positionToCheck);
#endif

    MCNAPI bool checkNeedAutoJump(float inputMoveX, float inputMoveZ);

    MCNAPI bool checkSpawnBlock(::BlockSource const& region) const;

#if defined(LL_PLAT_A)
    MCNAPI void clearRespawnPosition();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void completeUsingItem();

#if !defined(LL_PLAT_S)
    MCNAPI void crackBlock(::BlockPos const& pos, uchar face);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void createTransactionContext(
        ::HandSlot                                                                                  handSlot,
        ::brstd::copyable_function<void(::Container&, int, ::ItemStack const&, ::ItemStack const&)> callback,
        ::brstd::function_ref<void()>                                                               execute
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void eat(::ItemStack const& instance);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void eat(int hungerValue, float saturationModifier);

    MCNAPI bool equippedArmorItemCanBeMoved(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void fireDimensionChangedEvent(::DimensionType fromDimension, ::DimensionType toDimension);

#if defined(LL_PLAT_A)
    MCNAPI bool forceAllowEating() const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::LayeredAbilities& getAbilities();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::LayeredAbilities const& getAbilities() const;

    MCNAPI ::Bedrock::SmallOptional<::HandSlot, ::Bedrock::DefaultSmallOptionalTraits<::HandSlot>>
    getActiveShieldSlot() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Agent* getAgent() const;

    MCNAPI ::ActorUniqueID getAgentID() const;
#endif

    MCNAPI ::Agent* getAgentIfAllowed(bool callerCanAccessOtherAgents, ::ActorUniqueID callerAgentID) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::SoundEventIdentifier getAttackCriticalHitSound() const;
#endif

    MCNAPI ::SoundEventIdentifier getAttackHitSound() const;

    MCNAPI ::SoundEventIdentifier getAttackMissSound() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos const& getBedPosition() const;

    MCNAPI ::FurnaceOptions const& getBlastFurnaceOptions() const;

    MCNAPI int64 getBlockedUsingDamagedShieldTimeStamp() const;

    MCNAPI int64 getBlockedUsingShieldTimeStamp() const;

    MCNAPI int64 getBlockingStartTimeStamp() const;

    MCNAPI uint getBroadcastRelevanceRadius() const;

    MCNAPI ::Vec3 getCapePos(float a);
#endif

    MCNAPI ::std::string getChatDisplayName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::string> const& getChatMessagePrefix() const;

    MCNAPI ::std::optional<::std::string> const& getChatNamePrefix() const;

    MCNAPI ::std::optional<::std::string> const& getChatNameSuffix() const;

    MCNAPI uint getChunkRadius() const;

    MCNAPI ::std::weak_ptr<::IContainerManager> getContainerManager() const;

    MCNAPI ::std::weak_ptr<::ContainerManagerModel> getContainerManagerModel() const;

    MCNAPI ::gsl::not_null<::StackRefResult<::IContainerRegistryAccess>> getContainerRegistryAccess() const;

    MCNAPI ::gsl::not_null<::StackRefResult<::IContainerRegistryTracker>> getContainerRegistryTracker() const;

    MCNAPI ::std::vector<::ItemInstance> const& getCreativeItemList() const;

    MCNAPI uint getCurrentOnScreenAnimationEffectID() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getDestroyProgress(::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI int getDirection() const;

    MCNAPI ::gsl::not_null<::StackRefResult<::IDynamicContainerSerialization>> getDynamicContainerSerialization() const;

    MCNAPI int getEnchantmentSeed() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::DimensionType getExpectedSpawnDimensionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos const& getExpectedSpawnPosition() const;

#if defined(LL_PLAT_A)
    MCNAPI ::FurnaceOptions const& getFurnaceOptions() const;

    MCNAPI ::GameMode& getGameMode() const;

    MCNAPI ::std::weak_ptr<::HudContainerManagerModel> getHudContainerManagerModel() const;
#endif

    MCNAPI ::std::string getInteractText() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getInteractTextKey() const;

    MCNAPI ::ActorInteractionHandResult getInteractionResult() const;


    MCNAPI ::InventoryOptions const& getInventoryOptions() const;

    MCNAPI ::ItemStack const& getItem(int slot) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getItemCooldownLeft(::HashedString const& category) const;

#if !defined(LL_PLAT_A)
    MCNAPI int getItemCooldownLeft(uint64 categoryHash) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getItemCooldownLeft(uint64 const categoryHash) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI float getItemCooldownProgress(::HashedString const& category) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack const& getItemInUse() const;

    MCNAPI ::ContainerID getItemInUseContainerID() const;

    MCNAPI ::HandSlot getItemInUseHandSlot() const;

    MCNAPI int getItemInUseSlot() const;
#endif

    MCNAPI ::std::string getItemInteractText(::Item const& item) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetManagerBase* getItemStackNetManager();

    MCNAPI ::ItemStackNetManagerBase const* getItemStackNetManager() const;

    MCNAPI ::ActorType getLastHurtBy() const;

    MCNAPI float getLevelProgress() const;

    MCNAPI float getLuck();

    MCNAPI int getMapIndex();
#endif

    MCNAPI int getMaxItemCooldownLeft() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getName() const;

    MCNAPI void getNewEnchantmentSeed();

    MCNAPI ::std::vector<::BiomeIdType>& getOceanBiomes();

    MCNAPI int getOnScreenAnimationTicks() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB getPickupArea() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BuildPlatform getPlatform() const;

    MCNAPI ::std::string const& getPlatformOnlineId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::GameType getPlayerGameType() const;

#if defined(LL_PLAT_A)
    MCNAPI int getPlayerIndex() const;

    MCNAPI int getPlayerLevel() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::PlayerPermissionLevel getPlayerPermissionLevel() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getPlayerSessionId() const;

    MCNAPI ::ItemStack const& getPlayerUIItem(::PlayerUISlot slot);

    MCNAPI ::BlockPos const& getRespawnAnchorPosition() const;


    MCNAPI ::SerializedSkinRef const& getSkin() const;
#endif

    MCNAPI float getSleepRotation() const;

#if defined(LL_PLAT_A)
    MCNAPI ::FurnaceOptions const& getSmokerOptions() const;

    MCNAPI ::DimensionType getSpawnDimension() const;

    MCNAPI ::BlockPos const& getSpawnPosition() const;

    MCNAPI ::PlayerInventory& getSupplies();

    MCNAPI ::PlayerInventory const& getSupplies() const;

    MCNAPI int getTicksUsingItem() const;

    MCNAPI ::std::vector<::ActorUniqueID> const& getTrackedBosses() const;

    MCNAPI bool getUsedPotion();



#endif

#if !defined(LL_PLAT_S)
    MCNAPI void handleMovePlayerPacket(
        ::PlayerPositionModeComponent::PositionMode mode,
        ::Vec3 const&                               pos,
        ::Vec2 const&                               rot,
        float                                       yHeadRot,
        int                                         cause,
        int                                         sourceEntityType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasBedPosition() const;

    MCNAPI bool hasOpenContainer() const;

    MCNAPI bool hasOpenContainerOfContainerType(::SharedTypes::Legacy::ContainerType containerType) const;

    MCNAPI bool hasOwnedChunkSource() const;
#endif

    MCNAPI bool hasResource(::ItemDescriptor const& resource);

#if defined(LL_PLAT_A)
    MCNAPI bool hasRespawnAnchorPosition() const;

    MCNAPI bool hasRespawnPosition() const;

    MCNAPI bool hasSleepFlagSet();
#endif

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::InteractionResult interact(::Actor& actor, ::Vec3 const& location, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void inventoryChanged(
        ::Container&,
        int                slot,
        ::ItemStack const& oldItem,
        ::ItemStack const& newItem,
        bool               forceBalanced
    );

#if defined(LL_PLAT_A)
    MCNAPI bool is2DPositionRelevant(::DimensionType dimension, ::BlockPos const& position);

    MCNAPI bool isCrawling();
#endif

    MCNAPI bool isEditorPlayer() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmoteMessageEasterEgg() const;

    MCNAPI bool isEmoting() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isEquipmentHidden() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isFlying() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isForcedRespawn() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isHostingPlayer() const;


    MCNAPI bool isHurt();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isItemOnCooldown(::HashedString const& category) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isItemOnCooldown(::Item const& item) const;
#endif

#if !defined(LL_PLAT_S)
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isRespawningFromTheEnd() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isScoping() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isSleepingLongEnough() const;

    MCNAPI bool isSpawned() const;

    MCNAPI bool isUsingItem() const;

    MCNAPI bool isValidSpawn() const;

    MCNAPI void onMobStatusChanged(::ActorUniqueID mob);

    MCNAPI void onResetBAI(int);

    MCNAPI void passengerCheckMovementStats();
#endif

#if !defined(LL_PLAT_A)
    MCAPI void playPredictiveSynchronizedSound(
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data,
        bool                                   isGlobal
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void playPredictiveSynchronizedSound(
        ::SoundEventIdentifier const& soundEvent,
        ::Vec3 const&                 pos,
        int                           data,
        bool                          isGlobal
    );

#if defined(LL_PLAT_A)
    MCNAPI void queueOnScreenTextureAnimation(uint const effectID);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void registerTrackedBoss(::ActorUniqueID mob);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void releaseUsingItem();

#if defined(LL_PLAT_A)
    MCNAPI void removeListener(::PlayerListener& listener);

    MCNAPI void resendAllChunks();

    MCNAPI void resetEmoteMessageData();

    MCNAPI void resetOnScreenAnimationTicks();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resetPlayerLevel();

#if defined(LL_PLAT_A)
    MCNAPI void resetPublisherInitialSpawn();

    MCNAPI void resetToDefaultGameMode();
#endif

    MCNAPI void sendEventPacket(::LegacyTelemetryEventPacket& packet) const;

#if defined(LL_PLAT_A)
    MCNAPI void sendPlayerTeleported();

    MCNAPI void sendSpawnExperienceOrbPacketToServer(::Vec3 const& pos, int count);
#endif

    MCNAPI void setAgent(::Agent* agent);

#if !defined(LL_PLAT_S)
    MCNAPI void setBedRespawnPosition(::BlockPos const& bedPosition);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setBlastFurnaceOptions(::FurnaceOptions const& options);

    MCNAPI void setBlockRespawnUntilClientMessage(bool const val);

    MCNAPI void setChatMessagePrefix(::std::optional<::std::string> prefix);

    MCNAPI void setChatNamePrefix(::std::optional<::std::string> prefix);

    MCNAPI void setChatNameSuffix(::std::optional<::std::string> suffix);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setChunkRadius(uint chunkRadius);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCommandPermissions(::CommandPermissionLevel permissions);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setContainerManagerModel(::std::shared_ptr<::ContainerManagerModel> manager);

#if defined(LL_PLAT_A)
    MCNAPI void setCursorSelectedItem(::ItemStack const& item);

    MCNAPI void setCursorSelectedItemGroup(::ItemGroup const& itemGroup);

    MCNAPI void setEmotingStatus(uint emoteTicks);

    MCNAPI void setEnchantmentSeed(int newSeed);

    MCNAPI void setFurnaceOptions(::FurnaceOptions const& options);

    MCNAPI void setHasSeenCredits(bool value);

    MCNAPI void setInventoryOptions(::InventoryOptions const& options);

    MCNAPI void setIsDeferredRenderingFirstPersonObjects(bool isRenderingDeferredFirstPersonObjects);

    MCNAPI void setItem(::ItemStack const& item, int slot);

    MCNAPI void setLastHurtBy(::ActorType lastHurtBy);

    MCNAPI void setMapIndex(int mapIndex);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setName(::std::string const& newName);

#if defined(LL_PLAT_A)
    MCNAPI void setPlatform(::BuildPlatform const platform);

    MCNAPI void setPlatformOnlineId(::std::string const& platformOnlineId);

    MCNAPI void setPlayerIndex(int index);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPlayerUIItem(::PlayerUISlot slot, ::ItemStack const& item, bool forceBalance);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setRespawnPosition(::BlockPos const& inRespawnPosition, ::DimensionType dimension);

#if defined(LL_PLAT_A)
    MCNAPI void
    setRespawnPosition(::BlockPos const& respawnPosition, ::DimensionType dimension, ::BlockPos const& spawnBlockPos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setRespawnPositionCandidate();

#if defined(LL_PLAT_A)
    MCNAPI void setRespawnReady(::Vec3 const& respawnPosition);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& setSelectedSlot(int slot);

#if defined(LL_PLAT_A)
    MCNAPI void setSmokerOptions(::FurnaceOptions const& options);
#endif

    MCNAPI bool setSpawnBlockRespawnPosition(::BlockPos const& spawnBlockPosition, ::DimensionType dimension);

#if defined(LL_PLAT_A)
    MCNAPI void setUsedPotion(bool used);

    MCNAPI bool shouldShowCredits() const;

    MCNAPI void startDestroying();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void startGliding();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void startItemCooldown(::HashedString const& type, int tickDuration, bool updateClient);

    MCNAPI void startItemCooldown(::Item const& item, bool updateClient);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void startItemUseOn(
        uchar              face,
        ::BlockPos const&  blockPos,
        ::BlockPos const&  buildBlockPos,
        ::ItemStack const& item
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void startUsingItem(::ItemStack const& instance, int duration, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI void stopDestroying();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void stopGliding();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void stopItemUseOn(::BlockPos const& blockPos, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void stopUsingItem();

    MCAPI bool take(::Actor& actor, int, int favoredSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool tryStartGliding();

#if !defined(LL_PLAT_S)
    MCNAPI void unRegisterTrackedBoss(::ActorUniqueID mob);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateCreativeItemList(::CreativeItemRegistry const& creativeItemRegistry);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool updateEmoteMessageData(::PersonaPiece const& emotePiece);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateInventoryTransactions();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateSkin(::SerializedSkinRef const& skin, int clientSubID);

    MCNAPI void updateTouch();

    MCNAPI void useItemInHandSlot(::HandSlot handSlot, ::ItemUseMethod itemUseMethod, bool consumeItem);

#if defined(LL_PLAT_A)
    MCNAPI void useMapAnimationComponent(bool InMap);

    MCNAPI bool checkBed(::BlockSource* spawnBlockSource, ::Vec3 const* const positionToCheck);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Player& operator=(Player const&);
    Player();
    Player(Player const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool _isDangerousBlockForSpawn(::Block const& block);
#endif

    MCNAPI static bool checkNeedAutoJump(
        ::IConstBlockSource const&                         region,
        ::AABBShapeComponent const&                        aabbShape,
        ::ActorRotationComponent const&                    actorRotation,
        float                                              movementSpeed,
        ::StateVectorComponent const&                      stateVector,
        ::optional_ref<::GetCollisionShapeInterface const> collisionShapeInterface,
        float                                              inputMoveX,
        float                                              inputMoveZ
    );

    MCNAPI static ::std::optional<::SharedTypes::Legacy::LevelSoundEvent>
    getCustomHurtSound(::Mob const& mob, ::SharedTypes::Legacy::ActorDamageCause cause);

#if defined(LL_PLAT_A)
    MCNAPI static bool isDangerousVolumeForSpawn(::BlockSource& region, ::AABB const& centeredAABB);

    MCNAPI static ::Player const*
    tryGetFromComponent(::PlayerComponent const&, ::ActorOwnerComponent const& actor, bool includeRemoved);

    MCNAPI static ::Player*
    tryGetFromComponent(::PlayerComponent const&, ::ActorOwnerComponent& actor, bool includeRemoved);

    MCNAPI static ::Player* tryGetFromEntity(::StackRefResult<::EntityContext> entity, bool includeRemoved);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void
    updatePlayerGameTypeEntityData(::EntityContext& entity, ::GameType gameType, ::GameType defaultGameType);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Attribute const& EXHAUSTION();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Attribute const& EXPERIENCE();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Attribute const& HUNGER();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Attribute const& LEVEL();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Attribute const& SATURATION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ILevel&                         level,
        ::PacketSender&                   packetSender,
        ::GameType                        playerGameType,
        bool                              isHostingPlayer,
        ::NetworkIdentifier const&        owner,
        ::SubClientId                     subid,
        ::mce::UUID                       uuid,
        ::std::string const&              deviceId,
        ::PlayerAuthenticationType        authType,
        ::PlayerAuthenticationInfo const& authInfo,
        ::EntityContext&                  entityContext,
        ::std::string const&              platformId,
        ::std::string const&              platformOnlineId
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $prepareRegion(::ChunkSource& mainChunkSource);

    MCNAPI void $destroyRegion();

    MCNAPI void $suspendRegion();

    MCNAPI void $_fireDimensionChanged();

    MCNAPI bool $canChangeDimensionsUsingPortal() const;

    MCNAPI void $changeDimensionWithCredits(::DimensionType dimension);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tickWorld(::Tick const& currentTick);

    MCNAPI ::std::vector<::ChunkPos> const& $getTickingOffsets() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    MCNAPI void $moveView();

    MCNAPI void $moveSpawnView(::Vec3 const& spawnPosition, ::DimensionType dimensionType);

    MCNAPI void $onSynchedDataUpdate(int dataId);

    MCNAPI void $aiStep();

    MCNAPI bool $isFireImmune() const;

    MCNAPI void $checkMovementStats(::Vec3 const& d);

    MCNAPI ::HashedString $getCurrentStructureFeature() const;

    MCNAPI bool $isAutoJumpEnabled() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float, int) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float, int const) const;
#endif

    MCNAPI void $passengerTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $die(::ActorDamageSource const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $remove();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $respawn();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $shouldDropDeathLoot() const;

    MCNAPI void $dropEquipmentOnDeath(::ActorDamageSource const& source);

    MCNAPI void $dropEquipmentOnDeath();

    MCNAPI void $clearVanishEnchantedItemsOnDeath();

#if !defined(LL_PLAT_A)
    MCAPI bool $drop(::ItemStack const& item, bool randomly);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $drop(::ItemStack const& item, bool const randomly);
#endif

    MCNAPI void $resetRot();

    MCNAPI void $resetUserPos(::ActorResetRule resetRule);

    MCNAPI bool $isInTrialMode();

    MCNAPI void $setSpeed(float _speed);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getItemUseDuration() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getItemUseStartupProgress() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getItemUseIntervalProgress() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isBlocking() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDamageBlocked(::ActorDamageSource const& source) const;

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI ::std::vector<::ItemStack const*> $getAllHandEquipment() const;

    MCNAPI ::std::vector<::ItemStack const*> $getAllEquipment() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $add(::ItemStack& item);

    MCNAPI ::CommandPermissionLevel $getCommandPermissionLevel() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorHurtResult $attack(
        ::Actor&                                       actor,
        ::SharedTypes::Legacy::ActorDamageCause const& cause
    );

    MCNAPI ::ItemStack const& $getCarriedItem() const;

    MCNAPI void $setCarriedItem(::ItemStack const& item);

    MCNAPI void $damageCarriedItemOnAttack(::Actor& target, float damageDealtToTarget);

    MCNAPI void $openPortfolio();

    MCNAPI void $openBook(int bookSlot, bool editable, int page, ::BlockActor* lectern);

    MCNAPI void $openTrading(::ActorUniqueID const& uniqueID, bool useNewScreen);

    MCNAPI void $openChalkboard(::ChalkboardBlockActor& chalkboard, bool showLockToggle);

    MCNAPI void $openNpcInteractScreen(::std::shared_ptr<::INpcDialogueData> npc);

    MCNAPI void $openInventory();

#if !defined(LL_PLAT_A)
    MCNAPI void $displayChatMessage(
        ::std::string const&           author,
        ::std::string const&           message,
        ::std::optional<::std::string> filteredMessage
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $displayChatMessage(
        ::std::string const&                 author,
        ::std::string const&                 message,
        ::std::optional<::std::string> const filteredMessage
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $displayClientMessage(::std::string const& message, ::std::optional<::std::string> filteredMessage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    $displayClientMessage(::std::string const& message, ::std::optional<::std::string> const filteredMessage);
#endif

    MCNAPI void $displayTextObjectMessage(
        ::TextObjectRoot const& textObject,
        ::std::string const&    fromXuid,
        ::std::string const&    fromPlatformId
    );

    MCNAPI void $displayTextObjectWhisperMessage(
        ::ResolvedTextObject const& resolvedTextObject,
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

    MCNAPI float $getShadowRadius() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isSleeping() const;

    MCNAPI void $setSleeping(bool val);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::BedSleepingResult $startSleepInBed(::BlockPos const& bedPos, bool setsRespawn, float sleepOffset);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stopSleepInBed(bool forcefulWakeUp, bool updateLevelList);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canStartSleepInBed();

    MCNAPI void $sendInventory(bool shouldSelectSlot);

    MCNAPI void $openSign(::BlockPos const& position, bool isFrontSide);

#if !defined(LL_PLAT_A)
    MCNAPI void $playEmote(::std::string const& pieceId, bool playChatMessage);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $playEmote(::std::string const& pieceId, bool const playChatMessage);
#endif

    MCNAPI bool $isSilentObserver() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $useItem(::ItemStackBase& instance, ::ItemUseMethod itemUseMethod, bool consumeItem);

    MCNAPI bool $isLoading() const;

    MCNAPI bool $isPlayerInitialized() const;

    MCNAPI void $stopLoading();

    MCNAPI float $getSpeed() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setPlayerGameType(::GameType gameType);

    MCNAPI void $initHUDContainerManager();

    MCNAPI void $emitCriticalHitParticles(::Actor const& target, int particleCount);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isImmobile() const;

    MCNAPI void $sendMotionPacketIfNeeded();

    MCNAPI ::IMinecraftEventing* $getEventing() const;

    MCNAPI uint $getUserId() const;

    MCAPI void $addExperience(int xp);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addLevels(int levels);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setOffhandSlot(::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Packet> $tryCreateAddActorPacket();

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI void $deleteContainerManager();

    MCNAPI ::ItemStack const& $getEquippedTotem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $consumeTotem();

    MCNAPI bool $isActorRelevant(::Actor const& actor);

    MCNAPI float $getMapDecorationRotation() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $startRiding(::Actor& vehicle, bool forceRiding);

    MCNAPI void $startSwimming();

    MCNAPI void $stopSwimming();

    MCNAPI void $onSuspension();

    MCNAPI void $onLinkedSlotsChanged();

    MCNAPI bool $canBePulledIntoVehicle() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $feed(int itemId);

    MCNAPI void $sendNetworkPacket(::Packet& packet) const;

    MCNAPI bool $canExistWhenDisallowMob() const;

    MCNAPI ::mce::Color $getNameTagTextColor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canAddPassenger(::Actor& passenger) const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool $isSimulated() const;

    MCAPI ::std::string $getXuid() const;

    MCNAPI ::std::string $getPlayFabId() const;

    MCNAPI ::PlayerMovementSettings const& $getMovementSettings() const;

    MCNAPI bool $canInteractWithOtherEntitiesInGame() const;

    MCNAPI bool $canObstructSpawningAndBlockPlacement() const;

    MCNAPI ::std::optional<::BlockPos> $getLastDeathPos() const;

    MCNAPI ::std::optional<::DimensionType> $getLastDeathDimension() const;

    MCNAPI bool $hasDiedBefore() const;

    MCNAPI void $doEnterWaterSplashEffect();

    MCNAPI void $doExitWaterSplashEffect();

    MCNAPI ::std::optional<::PlayerPartyInfo> $getPartyInfo_UNTRUSTED() const;

    MCNAPI void $requestMissingSubChunk(::SubChunkPos const& scp);

    MCNAPI uchar $getMaxChunkBuildRadius() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    float $causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source);

    MCNAPI void $setBehaviorCommandStatus(::std::string const& name, ::BehaviorStatus status);

    MCNAPI void $setRemotePlayerTicked(bool ticked);

    MCNAPI ::std::unique_ptr<::ISparseContainerSetListener> $createSparseContainerListener();

    MCNAPI void $addChunksToQueue(::std::vector<::ChunkPos> const& chunkPostions, bool isBiomeUpdate);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ActorHurtResult $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addAdditionalSaveData(::CompoundTag& entityTag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onMovePlayerPacketNormal(::Vec3 const& pos, ::Vec2 const& rot, float yHeadRot);

    MCNAPI bool $_shouldProvideFeedbackOnHandContainerItemSet(::HandSlot handSlot, ::ItemStack const& item) const;

    MCNAPI bool $_shouldProvideFeedbackOnArmorSet(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::ChunkViewSource> $_createChunkSource(
        ::ChunkSource& mainChunkSource
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setAbilities(::LayeredAbilities const& newAbilities);

    MCNAPI ::AnimationComponent& $getAnimationComponent();

    MCNAPI ::HashedString const& $getActorRendererId() const;

    MCNAPI void $_serverInitItemStackIds();

    MCNAPI ::std::unique_ptr<::BodyControl> $initBodyControl();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
