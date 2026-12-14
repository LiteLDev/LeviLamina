#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class LifecycleIdTag; }
// clang-format on

namespace dcsctp {

class LifecycleId : public ::webrtc::StrongAlias<::dcsctp::LifecycleIdTag, uint64> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LifecycleId(uint64 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LifecycleId();
    // NOLINTEND
};

} // namespace dcsctp
