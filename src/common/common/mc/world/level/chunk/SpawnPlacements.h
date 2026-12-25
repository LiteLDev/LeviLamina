#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/world/level/chunk/EntityPredicateToken.h"
#include "mc/world/level/chunk/EntitySpawnReason.h"
#include "mc/world/level/chunk/FinalizeMobToken.h"
#include "mc/world/level/chunk/HeightmapToken.h"
#include "mc/world/level/chunk/ObstructionPredicateToken.h"
#include "mc/world/level/chunk/PlacementTypeToken.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class IRandom;
class Mob;
namespace br::spawn { class PlacementType; }
namespace br::spawn { struct EntityType; }
namespace br::spawn::transform { class PropertyBag; }
// clang-format on

namespace br::spawn {

class SpawnPlacements {
public:
    // SpawnPlacements inner types declare
    // clang-format off
    struct EntityRecord;
    class PlacementRecord;
    // clang-format on

    // SpawnPlacements inner types define
    struct EntityRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::br::spawn::HeightmapToken            mHeightmap;
        ::br::spawn::PlacementTypeToken        mPlacement;
        ::br::spawn::EntityPredicateToken      mEntity;
        ::br::spawn::ObstructionPredicateToken mObstruction;
        ::br::spawn::FinalizeMobToken          mFinalizeMob;
        // NOLINTEND
    };

    class PlacementRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::br::spawn::SpawnPlacements& mParent;
        uint64                        mIdx;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::br::spawn::SpawnPlacements::PlacementRecord& finalizeMob(::br::spawn::FinalizeMobToken token);

        MCNAPI ::br::spawn::SpawnPlacements::PlacementRecord& obstruction(::br::spawn::ObstructionPredicateToken token);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PlacementRecord(::br::spawn::SpawnPlacements&, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlacementRecord& operator=(PlacementRecord const&);
        PlacementRecord();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::tuple<::std::string, ::br::spawn::SpawnPlacements::EntityRecord>> mEntityRecords;
    ::std::vector<::std::tuple<
        ::std::string,
        ::std::function<bool(
            ::br::spawn::EntityType const&,
            ::BlockSource&,
            ::br::spawn::EntitySpawnReason&,
            ::BlockPos,
            ::IRandom&
        )>>>
        mEntityPredicates;
    ::std::vector<::std::tuple<
        ::std::string,
        ::std::function<bool(::BlockSource&, ::Mob const&, ::br::spawn::EntityType const&)>>>
        mObstructionPredicates;
    ::std::vector<::std::tuple<
        ::std::string,
        ::std::function<void(
            ::BlockSource const&,
            ::SharedTypes::Legacy::Difficulty,
            ::br::spawn::EntitySpawnReason,
            ::Mob&,
            ::IRandom&,
            ::br::spawn::transform::PropertyBag&
        )>>>
                                                                                              mFinalizeMobTransform;
    ::std::vector<::std::tuple<::std::string, ::std::function<bool(::Block const&)>>>         mHeightmapTypes;
    ::std::vector<::std::tuple<::std::string, ::std::unique_ptr<::br::spawn::PlacementType>>> mPlacementTypes;
    ::std::unordered_map<::std::string, ::std::tuple<::br::spawn::EntityPredicateToken, bool>>
        mReloadableEntitySpawnKeys;
    ::std::unordered_map<::std::string, ::std::tuple<::br::spawn::ObstructionPredicateToken, bool>>
        mReloadableObstructionKeys;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SpawnPlacements();

    MCNAPI ~SpawnPlacements();

    MCNAPI void clearReloadablePredicates();

#if defined(LL_PLAT_A)
    MCNAPI ::br::spawn::EntityPredicateToken findEntityPredicate(::std::string_view key) const;

    MCNAPI ::br::spawn::HeightmapToken findHeightmap(::std::string_view key) const;

    MCNAPI ::br::spawn::ObstructionPredicateToken findObstruction(::std::string_view key) const;

    MCNAPI ::br::spawn::PlacementTypeToken findPlacementType(::std::string_view key) const;
#endif

    MCNAPI bool isEntityPredicateKeyRecordable(::std::string_view key) const;

    MCNAPI bool isObstructionPredicateKeyRecordable(::std::string_view key) const;

#if defined(LL_PLAT_A)
    MCNAPI ::br::spawn::ObstructionPredicateToken record(
        ::std::string_view                                                                  key,
        ::std::function<bool(::BlockSource&, ::Mob const&, ::br::spawn::EntityType const&)> predicate
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::spawn::EntityPredicateToken record(
        ::std::string_view key,
        ::std::function<bool(
            ::br::spawn::EntityType const&,
            ::BlockSource&,
            ::br::spawn::EntitySpawnReason&,
            ::BlockPos,
            ::IRandom&
        )>                 predicate
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::spawn::SpawnPlacements::PlacementRecord record(
        ::std::string_view                typeId,
        ::br::spawn::PlacementTypeToken   placementType,
        ::br::spawn::HeightmapToken       heightmap,
        ::br::spawn::EntityPredicateToken spawnPlacement
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::spawn::ObstructionPredicateToken recordReloadable(
        ::std::string_view                                                                  key,
        ::std::function<bool(::BlockSource&, ::Mob const&, ::br::spawn::EntityType const&)> predicate
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::br::spawn::EntityPredicateToken recordReloadable(
        ::std::string_view key,
        ::std::function<bool(
            ::br::spawn::EntityType const&,
            ::BlockSource&,
            ::br::spawn::EntitySpawnReason&,
            ::BlockPos,
            ::IRandom&
        )>                 predicate
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace br::spawn
