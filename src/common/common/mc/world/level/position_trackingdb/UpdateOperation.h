#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/position_trackingdb/OperationBase.h"

// auto generated forward declare list
// clang-format off
namespace PositionTrackingDB { class PositionTrackingDBServer; }
namespace PositionTrackingDB { class TrackingRecord; }
// clang-format on

namespace PositionTrackingDB {

class UpdateOperation : public ::PositionTrackingDB::OperationBase {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos      mUpdatedPosition;
    ::DimensionType mDimensionType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UpdateOperation() /*override*/ = default;

    virtual bool tick(
        ::std::weak_ptr<::PositionTrackingDB::PositionTrackingDBServer>,
        ::PositionTrackingDB::TrackingRecord&
    ) /*override*/;

    virtual char const* getDescription() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateOperation(::BlockPos const&, ::DimensionType const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpdateOperation();
    // NOLINTEND
};

} // namespace PositionTrackingDB
