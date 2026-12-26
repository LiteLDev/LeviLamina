#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/PositionTrackingId.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class EntityId;
namespace PositionTrackingDB { class OperationBase; }
namespace PositionTrackingDB { class PositionTrackingDBServer; }
// clang-format on

namespace PositionTrackingDB {

class TrackingRecord {
public:
    // TrackingRecord inner types define
    enum class RecordStatus : uchar {
        Ok            = 0,
        PendingUpdate = 1,
        Deleted       = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PositionTrackingId                                                  mId;
    ::BlockPos                                                            mPosition;
    ::DimensionType                                                       mDimensionType;
    ::PositionTrackingDB::TrackingRecord::RecordStatus                    mStatus;
    bool                                                                  mDirty;
    ::std::vector<::std::unique_ptr<::PositionTrackingDB::OperationBase>> mPendingOperations;
    ::OwnerPtr<::EntityId>                                                mEntity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _addTransaction(
        ::std::weak_ptr<::PositionTrackingDB::PositionTrackingDBServer> parent,
        ::std::unique_ptr<::PositionTrackingDB::OperationBase>          newTransaction
    );

#if !defined(LL_PLAT_S)
    MCNAPI void deserialize(::CompoundTag const& tag);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::DimensionType const& getDimensionType() const;

    MCNAPI ::EntityContext& getEntity();

    MCNAPI ::BlockPos const& getPosition() const;

    MCNAPI ::PositionTrackingDB::TrackingRecord::RecordStatus const getStatus() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool processPendingTransactions(::std::weak_ptr<::PositionTrackingDB::PositionTrackingDBServer> parent);
#endif

    MCNAPI ::CompoundTag serialize() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TrackingRecord() = default;

    TrackingRecord(::PositionTrackingDB::TrackingRecord const&) = default;

    TrackingRecord(::PositionTrackingDB::TrackingRecord&&) = default;

    TrackingRecord(::PositionTrackingId const&, ::BlockPos const&, ::DimensionType const&);

    ::PositionTrackingDB::TrackingRecord& operator=(::PositionTrackingDB::TrackingRecord const&) = default;

    ::PositionTrackingDB::TrackingRecord& operator=(::PositionTrackingDB::TrackingRecord&&) = default;
    // NOLINTEND
};

} // namespace PositionTrackingDB
