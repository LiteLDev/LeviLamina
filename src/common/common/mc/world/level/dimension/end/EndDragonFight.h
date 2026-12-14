#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/end/EndDragonFightVersion.h"
#include "mc/world/level/dimension/end/RespawnAnimation.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class ActorSoundIdentifier;
class BlockPatternMatcher;
class BlockSource;
class ChunkViewSource;
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class EnderCrystal;
class EnderDragon;
// clang-format on

class EndDragonFight {
public:
    // EndDragonFight inner types declare
    // clang-format off
    struct GateWayGenerator;
    // clang-format on

    // EndDragonFight inner types define
    enum class GatewayTask : uchar {
        GENERATE_PAIR = 0,
        VERIFY_PAIR   = 1,
        NO_TASK       = 2,
    };

    struct GateWayGenerator {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                 mPlaceNewBlocks;
        ::std::unique_ptr<::ChunkViewSource> mSource;
        ::BlockPos                           mPosition;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~GateWayGenerator();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        GateWayGenerator() = default;

        GateWayGenerator(bool, ::std::unique_ptr<::ChunkViewSource>, ::BlockPos);

        GateWayGenerator(::EndDragonFight::GateWayGenerator const&) = default;

        GateWayGenerator(::EndDragonFight::GateWayGenerator&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        GateWayGenerator& operator=(GateWayGenerator const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource*                                 mRegion;
    ::std::vector<int>                             mGateways;
    ::std::unique_ptr<::BlockPatternMatcher const> mExitPortalPattern;
    int                                            mNumCrystalsAlive;
    int                                            mTicksSinceCrystalsScanned;
    int                                            mTicksSincePortalScanned;
    int                                            mTicksSinceLastPlayerScan;
    bool                                           mDragonKilled;
    bool                                           mPreviouslyKilled;
    bool                                           mDragonSpawned;
    ::ActorUniqueID                                mDragonUUID;
    ::BlockPos                                     mPortalLocation;
    ::BlockPos const                               mDragonSpawnPos;
    ::RespawnAnimation                             mRespawnStage;
    int                                            mRespawnTime;
    ::std::vector<::ActorUniqueID>                 mRespawnCrystals;
    ::EndDragonFightVersion                        mFightVersion;
    ::EndDragonFight::GateWayGenerator             mEntryGenerator;
    ::EndDragonFight::GateWayGenerator             mExitGenerator;
    ::EndDragonFight::GatewayTask                  mBuildingOrVerifyingEndGatewayPair;
    ::std::deque<::std::tuple<
        ::EndDragonFight::GatewayTask,
        ::EndDragonFight::GateWayGenerator,
        ::EndDragonFight::GateWayGenerator>>
        mGatewayTasks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void _createNewDragon();

    MCNAPI void _initializeDragon(::EnderDragon& enderDragon);

#if !defined(LL_PLAT_A)
    MCNAPI void _makeEndIslandFeature(::BlockSource& region, ::BlockPos const position);
#endif

    MCNAPI ::ActorSoundIdentifier _makeSoundIdentifier() const;

    MCNAPI void _spawnExitPortal(bool activated);

    MCNAPI void _spawnNewGatewayChunksTask(
        ::std::tuple<
            ::EndDragonFight::GatewayTask,
            ::EndDragonFight::GateWayGenerator,
            ::EndDragonFight::GateWayGenerator>& task
    );

    MCNAPI void _updateCrystalCount();

    MCNAPI void _verifyExitPositionsTask(
        ::std::tuple<
            ::EndDragonFight::GatewayTask,
            ::EndDragonFight::GateWayGenerator,
            ::EndDragonFight::GateWayGenerator>& task
    );

#if defined(LL_PLAT_A)
    MCNAPI void loadData(::CompoundTag const& tag);
#endif

    MCNAPI void onCrystalDestroyed(::EnderCrystal const& crystal, ::ActorDamageSource const& source);

    MCNAPI void resetSpikeCrystals();

    MCNAPI void spawnNewGatewayChunks(::BlockPos const& pos, bool placeEntryBlocks, bool placeExitBlocks);

    MCNAPI void tryRespawn();

#if defined(LL_PLAT_A)
    MCNAPI ~EndDragonFight();

    MCNAPI bool _canSpawnNewGateway(::ChunkViewSource* source, ::BlockPos const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EndDragonFight(::BlockSource&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EndDragonFight();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool _canSpawnNewGateway(::ChunkViewSource* source, ::BlockPos const& pos);
#endif

    MCNAPI static bool _setEndGatewayBlockActorExitPosition(
        ::BlockSource&    entrySource,
        ::BlockSource&    exitSource,
        ::BlockPos const& endGatewayActorPos,
        ::BlockPos const& destinationPos,
        bool              lookForGateway
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
