#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/scripting/modules/minecraft/ScriptFacing.h"
#include "mc/server/ServerPlayer.h"
#include "mc/server/sim/BuildIntent.h"
#include "mc/server/sim/LookAtIntent.h"
#include "mc/server/sim/LookDuration.h"
#include "mc/server/sim/MovementIntent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/player/PlayerMovementSettings.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/GameType.h"
#include "mc/world/level/storage/PlayerSuspendLevelStorageSaveToken.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ChunkSource;
class ChunkViewSource;
class EntityContext;
class ItemStack;
class Level;
class NavigationComponent;
class NetworkIdentifier;
class PacketSender;
class ServerNetworkHandler;
class ServerNetworkSystem;
class Vec2;
class Vec3;
namespace ClientBlobCache::Server { class ActiveTransfersManager; }
namespace ScriptModuleGameTest { struct ScriptNavigationResult; }
namespace gametest { class BaseGameTestHelper; }
namespace mce { class UUID; }
struct ActorUniqueID;
struct DimensionType;
struct PlayerAuthenticationInfo;
struct VariantParameterList;
// clang-format on

class SimulatedPlayer : public ::ServerPlayer {
public:
    // member variables
    // NOLINTBEGIN
    ::sim::MovementIntent                                      mSimulatedMovement;
    ::sim::BuildIntent                                         mBuildIntention;
    ::sim::LookAtIntent                                        mLookAtIntent;
    ::std::optional<::BlockPos>                                mDestroyingBlockPos;
    ::std::optional<uchar>                                     mDestroyingBlockFace;
    ::Bedrock::NonOwnerPointer<::gametest::BaseGameTestHelper> mGameTestHelper;
    ::std::optional<uint64>                                    mInputCooldownTick;
    ::PlayerMovementSettings                                   mMovementSettings;
    float                                                      mBaseInputSpeed;
    ::std::string                                              mXuid;
    ::PlayerSuspendLevelStorageSaveToken const                 mPlayerSuspendLevelStorageSaveToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void aiStep() /*override*/;

    virtual bool isSimulated() const /*override*/;

    virtual ::std::string getXuid() const /*override*/;

    virtual ::PlayerMovementSettings const& getMovementSettings() const /*override*/;

    virtual void teleportTo(
        ::Vec3 const& pos,
        bool          shouldStopRiding,
        int           cause,
        int           sourceEntityType,
        bool          keepVelocity
    ) /*override*/;

    virtual int _getSpawnChunkLimit() const /*override*/;

    virtual ::std::shared_ptr<::ChunkViewSource> _createChunkSource(::ChunkSource& mainChunkSource) /*override*/;

    virtual void _updateChunkPublisherView(::Vec3 const& position, float minDistance) /*override*/;

    virtual ~SimulatedPlayer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SimulatedPlayer(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId                                      subid,
        ::std::function<void(::ServerPlayer&)>             playerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SimulatedPlayer(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId const                                subid,
        ::std::function<void(::ServerPlayer&)>             playerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext
    );
#endif

    MCNAPI void _addMoveComponent();

    MCNAPI void _updateDestroyBlock();

    MCNAPI void _updateMovement();

    MCNAPI void _updateRidingComponents();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::gametest::BaseGameTestHelper> getGameTestHelper() const;
#endif

    MCNAPI void postAiStep();

    MCNAPI void preAiStep();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setGameTestHelper(::Bedrock::NonOwnerPointer<::gametest::BaseGameTestHelper> gameTestHelper);

#if defined(LL_PLAT_A)
    MCNAPI void setXuid(::std::string const& xuid);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool simulateAttack();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool simulateAttack(::Actor* actor);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateChat(::std::string const& message);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool simulateDestroyBlock(::BlockPos const& pos, ::ScriptModuleMinecraft::ScriptFacing face);

#if defined(LL_PLAT_A)
    MCNAPI void simulateDisconnect();

    MCNAPI bool simulateDropSelectedItem();

    MCNAPI void simulateFly();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool simulateGiveItem(::ItemStack& item, bool selectSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool simulateInteract();

#if defined(LL_PLAT_A)
    MCNAPI bool simulateInteract(::Actor& actor);

    MCNAPI bool simulateInteract(::BlockPos const& pos, ::ScriptModuleMinecraft::ScriptFacing face);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool simulateJump();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateLocalMove(::Vec3 const& localDirection, float);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateLookAt(::Actor& actor, ::sim::LookDuration lookType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateLookAt(::BlockPos const& blockPos, ::sim::LookDuration lookType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateLookAt(::Vec3 const& pos, ::sim::LookDuration lookType);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateMoveToLocation(::Vec3 const& position, float speed, bool faceTarget);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ScriptModuleGameTest::ScriptNavigationResult simulateNavigateToEntity(
        ::Actor& actor,
        float    speed
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ScriptModuleGameTest::ScriptNavigationResult simulateNavigateToLocation(
        ::Vec3 const& position,
        float         speed
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateNavigateToLocations(::std::vector<::Vec3>&& positions, float speed);

#if defined(LL_PLAT_A)
    MCNAPI bool simulateRespawn();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateSetBodyRotation(float degY);

#if defined(LL_PLAT_A)
    MCNAPI bool simulateSetItem(::ItemStack& item, bool selectSlot, int slot);

    MCNAPI void simulateStartBuildInSlot(int slot);

    MCNAPI void simulateStopBuild();

    MCNAPI void simulateStopDestroyingBlock();

    MCNAPI void simulateStopFlying();

    MCNAPI void simulateStopInteracting();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateStopMoving();

#if defined(LL_PLAT_A)
    MCNAPI void simulateStopUsingItem();

    MCNAPI bool simulateUseItem(::ItemStack& item);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool simulateUseItemInSlot(int slot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool simulateUseItemInSlotOnBlock(
        int                                   slot,
        ::BlockPos const&                     pos,
        ::ScriptModuleMinecraft::ScriptFacing face,
        ::Vec3 const&                         facePos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool simulateUseItemOnBlock(
        ::ItemStack&                          item,
        ::BlockPos const&                     pos,
        ::ScriptModuleMinecraft::ScriptFacing face,
        ::Vec3 const&                         facePos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void simulateWorldMove(::Vec3 const& worldDirection, float);

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleGameTest::ScriptNavigationResult
    _createNavigationResult(::NavigationComponent* navigation) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimulatedPlayer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ScriptModuleGameTest::ScriptNavigationResult
    _createNavigationResult(::NavigationComponent* navigation);

    MCAPI static ::SimulatedPlayer* create(
        ::std::string const&                                  name,
        ::Vec3 const&                                         spawnPos,
        ::Vec3 const&                                         spawnPosDelta,
        ::Vec2 const&                                         spawnRotation,
        bool                                                  spawnLoadedFromSave,
        ::DimensionType                                       dimensionId,
        ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> serverNetworkHandler,
        ::std::string const&                                  xuid,
        ::std::optional<::ActorUniqueID>                      idOverride
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::SimulatedPlayer* create(
        ::std::string const&                                  name,
        ::Vec3 const&                                         spawnPos,
        ::Vec3 const&                                         spawnPosDelta,
        ::Vec2 const&                                         spawnRotation,
        bool const                                            spawnLoadedFromSave,
        ::DimensionType                                       dimensionId,
        ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> serverNetworkHandler,
        ::std::string const&                                  xuid,
        ::std::optional<::ActorUniqueID>                      idOverride
    );
#endif

    MCNAPI static ::SimulatedPlayer* create(
        ::std::string const&                                  name,
        ::Vec3 const&                                         spawnPos,
        ::DimensionType                                       dimensionId,
        ::Bedrock::NotNullNonOwnerPtr<::ServerNetworkHandler> serverNetworkHandler,
        ::std::string const&                                  xuid,
        ::std::optional<::ActorUniqueID>                      idOverride
    );

#if !defined(LL_PLAT_A)
    MCAPI static ::SimulatedPlayer* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::SimulatedPlayer* tryGetFromEntity(::EntityContext& entity, bool const includeRemoved);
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
        ::NetworkIdentifier const&                         owner,
        ::SubClientId                                      subid,
        ::std::function<void(::ServerPlayer&)>             playerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Level&                                           level,
        ::PacketSender&                                    packetSender,
        ::ServerNetworkSystem&                             network,
        ::ClientBlobCache::Server::ActiveTransfersManager& clientCacheMirror,
        ::GameType                                         playerGameType,
        ::NetworkIdentifier const&                         owner,
        ::SubClientId const                                subid,
        ::std::function<void(::ServerPlayer&)>             playerLoadedCallback,
        ::mce::UUID                                        uuid,
        ::std::string const&                               deviceId,
        ::PlayerAuthenticationType                         authType,
        ::PlayerAuthenticationInfo const&                  authInfo,
        int                                                maxChunkRadius,
        bool                                               enableItemStackNetManager,
        ::EntityContext&                                   entityContext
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
    MCNAPI void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $aiStep();

    MCNAPI bool $isSimulated() const;

    MCNAPI ::std::string $getXuid() const;

    MCNAPI ::PlayerMovementSettings const& $getMovementSettings() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    MCNAPI int $_getSpawnChunkLimit() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::ChunkViewSource> $_createChunkSource(
        ::ChunkSource& mainChunkSource
    );

    MCNAPI void $_updateChunkPublisherView(::Vec3 const& position, float minDistance);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
