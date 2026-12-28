#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/util/date_helper/DurationFields.h"
#include "mc/util/date_helper/DurationFormat.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class I18n;
#endif
// clang-format on

namespace DateHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getTimestampFileName(int64 const& timestamp);

MCNAPI ::std::string removeSeconds(::std::string const& timeStr);

MCNAPI ::std::string toLocalShortDateTime(int64 time);

#if !defined(LL_PLAT_S)
MCNAPI ::std::string getDateAsFormattedString(int64 time);

MCNAPI ::std::string getDurationAsString(
    ::std::chrono::seconds       duration,
    ::DateHelper::DurationFields fields,
    ::DateHelper::DurationFormat format
);

MCNAPI ::std::string getDurationAsString(
    ::std::chrono::seconds       duration,
    ::DateHelper::DurationFields fields,
    ::DateHelper::DurationFormat format,
    ::I18n&                      i18n
);

MCNAPI ::std::string getHowLongAgoAsString(int64 now, int64 time);

MCNAPI ::std::string getHowLongAgoAsStringNarration(int64 now, int64 time);

MCNAPI ::std::string getTimeAltFormatAsString(int64 time);

MCNAPI ::std::string
getTimeRemainingAsString(int64 now, int64 time, uint numberOfFields, bool addRemainingStr, bool isTelemetry);

MCNAPI ::std::string getTimeSpecificFormatAsString(int64 now, int64 time);

MCNAPI ::std::string toLocalDate(int64 time);

MCNAPI ::std::string toLocalTime(int64 time);
#endif
// NOLINTEND

} // namespace DateHelper
