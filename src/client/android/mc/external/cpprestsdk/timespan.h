#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace utility::timespan {

// functions
// NOLINTBEGIN
MCNAPI ::std::string seconds_to_xml_duration(::std::chrono::seconds durationSecs);

MCNAPI ::std::chrono::seconds xml_duration_to_seconds(::std::string const& timespanString);
// NOLINTEND

} // namespace utility::timespan
