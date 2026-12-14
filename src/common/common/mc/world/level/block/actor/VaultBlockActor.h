#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#endif
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/block/VaultBlockState.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
class ActorRuntimeID;
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockActorDataPacket;
class BlockPos;
class BlockSource;
class CompoundTag;
class DataLoadHelper;
class ILevel;
class Player;
class SaveContext;
struct ActorUniqueID;
// clang-format on

class VaultBlockActor : public ::VanillaBlockActor {
public:
    // VaultBlockActor inner types declare
    // clang-format off
    class Client;
    class Server;
    struct VaultClientData;
    struct VaultConfig;
    struct VaultServerData;
    struct VaultSharedData;
    // clang-format on

    // VaultBlockActor inner types define
    class Client {
    public:
        // static functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI static void emitActivationParticles(::BlockSource& region, ::BlockPos pos);

        MCNAPI static void emitConnectedParticles(
            ::BlockSource&                            region,
            ::BlockPos                                pos,
            ::VaultBlockActor::VaultSharedData const& sharedData
        );

        MCNAPI static void emitDeactivationParticles(::BlockSource& region, ::BlockPos pos);
#endif

        MCNAPI static void removeDisplayEntity(::VaultBlockActor::VaultClientData& clientData);
        // NOLINTEND
    };

    class Server {
    public:
        // static functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static void cycleDisplayItemFromLootTable(
            ::BlockSource&                        region,
            ::VaultBlockActor::VaultConfig const& config,
            ::VaultBlockActor::VaultSharedData&   sharedData
        );

        MCNAPI static void onTransitionBetweenStates(
            ::BlockSource&                        region,
            ::BlockPos                            pos,
            ::VaultBlockActor::VaultConfig const& config,
            ::VaultBlockActor::VaultSharedData&   sharedData,
            ::VaultBlockState                     oldState,
            ::VaultBlockState                     newState
        );

        MCNAPI static void playInsertFailSound(
            ::BlockSource&                         region,
            ::BlockPos                             pos,
            ::VaultBlockActor::VaultServerData&    serverData,
            ::SharedTypes::Legacy::LevelSoundEvent sound
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI static void setVaultState(
            ::BlockSource&                        region,
            ::BlockPos                            pos,
            ::Block const&                        oldBlock,
            ::VaultBlockState                     newState,
            ::VaultBlockState                     currentState,
            ::VaultBlockActor::VaultConfig const& config,
            ::VaultBlockActor::VaultSharedData&   sharedData
        );
#endif

        MCNAPI static void tryInsertKey(
            ::BlockSource&                        region,
            ::Player&                             player,
            ::BlockPos                            pos,
            ::HandSlot                            handSlot,
            ::VaultBlockActor::VaultConfig const& config,
            ::VaultBlockActor::VaultSharedData&   sharedData,
            ::VaultBlockActor::VaultServerData&   serverData
        );

        MCNAPI static void updateConnectedPlayersWithinRange(
            ::BlockSource&                            region,
            ::BlockPos                                pos,
            ::VaultBlockActor::VaultServerData const& serverData,
            ::VaultBlockActor::VaultSharedData&       sharedData,
            float                                     range
        );

#if defined(LL_PLAT_A)
        MCNAPI static void cycleDisplayItemFromLootTable(
            ::BlockSource&                        region,
            ::VaultBlockState                     blockState,
            ::VaultBlockActor::VaultConfig const& config,
            ::VaultBlockActor::VaultSharedData&   sharedData
        );
#endif
        // NOLINTEND
    };

    struct VaultClientData {
    public:
        // member variables
        // NOLINTBEGIN
        float           currentSpin;
        float           previousSpin;
        ::WeakEntityRef displayEntity;
        // NOLINTEND
    };

    struct VaultConfig {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string lootTable;
        float         activationRange;
        float         deactivationRange;
        ::ItemStack   keyItem;
        ::std::string overrideLootTableToDisplay;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~VaultConfig();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct VaultServerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Tick                         stateUpdateResumesAt;
        ::std::vector<::ItemStack>     itemsToEject;
        ::std::vector<::ActorUniqueID> rewardedPlayers;
        bool                           doesBlockNeedToBeSaved;
        ::Tick                         serverTick;
        ::Tick                         lastInsertFailTimestamp;
        int                            totalEjectionsNeeded;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~VaultServerData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct VaultSharedData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ItemStack                     displayItem;
        ::std::vector<::ActorRuntimeID> connectedPlayers;
        float                           connectedParticlesRange;
        bool                            isSharedDataDirty;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~VaultSharedData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::VaultBlockActor::VaultConfig     mConfig;
    ::VaultBlockActor::VaultClientData mClientData;
    ::VaultBlockActor::VaultSharedData mSharedData;
    ::VaultBlockActor::VaultServerData mServerData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VaultBlockActor() /*override*/;

    virtual void tick(::BlockSource& region) /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual ::std::unique_ptr<::BlockActorDataPacket> _getUpdatePacket(::BlockSource&) /*override*/;

    virtual void _onUpdatePacket(::CompoundTag const& tag, ::BlockSource& region) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit VaultBlockActor(::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI void clientEmitActivationParticles(::BlockSource& region) const;

    MCNAPI void clientEmitConnectedParticles(::BlockSource& region) const;

    MCNAPI void clientEmitDeactivationParticles(::BlockSource& region) const;

    MCNAPI ::VaultBlockActor::VaultClientData const& getClientData() const;

    MCNAPI ::ItemStack const& getDisplayedItem() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Actor* tryGetOrCreateDisplayEntity(::BlockSource& region);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tryInsertKey(::BlockSource& region, ::Player& player, ::HandSlot handSlot);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VaultBlockActor(::VaultBlockActor const&) = default;

    VaultBlockActor(::VaultBlockActor&&) = default;

    ::VaultBlockActor& operator=(::VaultBlockActor const&) = default;

    ::VaultBlockActor& operator=(::VaultBlockActor&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VaultBlockActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockPos const& pos);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::BlockSource& region);

    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    MCNAPI ::std::unique_ptr<::BlockActorDataPacket> $_getUpdatePacket(::BlockSource&);

    MCNAPI void $_onUpdatePacket(::CompoundTag const& tag, ::BlockSource& region);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();
#endif
    // NOLINTEND
};
