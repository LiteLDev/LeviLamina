#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PositionTrackingId;
// clang-format on

namespace PositionTrackingDB {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string makeStorageKeyFromId(::PositionTrackingId const& id);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string makeStorageKeyFromId(::PositionTrackingId const& id);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& sIdKey();

MCNAPI ::std::string const& sIdKeyPrefix();

MCNAPI ::std::string const& sLastUsedIdKey();

MCNAPI ::std::string const& sRecordKey_Dimension();

MCNAPI ::std::string const& sRecordKey_Id();

MCNAPI ::std::string const& sRecordKey_Position();

MCNAPI ::std::string const& sRecordKey_Status();

MCNAPI ::std::string const& sVersionKey();
// NOLINTEND

} // namespace PositionTrackingDB
