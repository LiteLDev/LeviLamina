#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/PositionTrackingId.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Level;
namespace PositionTrackingDB { class TrackingRecord; }
struct DimensionType;
// clang-format on

namespace PositionTrackingDB {

class CacheManager {
public:
    // CacheManager inner types define
    using TrackingRecordMap = ::std::map<::PositionTrackingId, ::std::unique_ptr<::PositionTrackingDB::TrackingRecord>>;

public:
    // member variables
    // NOLINTBEGIN
    ::Level&                                                                                  mLevel;
    ::std::map<::PositionTrackingId, ::std::unique_ptr<::PositionTrackingDB::TrackingRecord>> mLocalCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::gsl::not_null<::PositionTrackingDB::TrackingRecord*> createTrackingRecordInLocalCache(
        ::PositionTrackingId const& id,
        ::BlockPos const&           pos,
        ::DimensionType const&      dimension
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CacheManager(::Level&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CacheManager& operator=(CacheManager const&);
    CacheManager();
    // NOLINTEND
};

} // namespace PositionTrackingDB
