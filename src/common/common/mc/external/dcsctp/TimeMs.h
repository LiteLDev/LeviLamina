#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class TimeMsTag; }
// clang-format on

namespace dcsctp {

class TimeMs : public ::webrtc::StrongAlias<::dcsctp::TimeMsTag, int64> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TimeMs(int64 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimeMs();
    // NOLINTEND
};

} // namespace dcsctp
