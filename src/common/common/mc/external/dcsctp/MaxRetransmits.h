#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class MaxRetransmitsTag; }
// clang-format on

namespace dcsctp {

class MaxRetransmits : public ::webrtc::StrongAlias<::dcsctp::MaxRetransmitsTag, ushort> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MaxRetransmits(ushort const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MaxRetransmits();
    // NOLINTEND
};

} // namespace dcsctp
