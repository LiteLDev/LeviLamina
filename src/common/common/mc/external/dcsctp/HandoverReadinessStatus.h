#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/HandoverUnreadinessReason.h"
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class HandoverReadinessStatusTag; }
// clang-format on

namespace dcsctp {

class HandoverReadinessStatus : public ::webrtc::StrongAlias<::dcsctp::HandoverReadinessStatusTag, uint> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    HandoverReadinessStatus() = default;

    explicit HandoverReadinessStatus(::dcsctp::HandoverUnreadinessReason);
    // NOLINTEND
};

} // namespace dcsctp
