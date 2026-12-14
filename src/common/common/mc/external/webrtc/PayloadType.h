#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PayloadTypeTag; }
// clang-format on

namespace webrtc {

class PayloadType : public ::webrtc::StrongAlias<::webrtc::PayloadTypeTag, uchar> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PayloadType(uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadType();
    // NOLINTEND
};

} // namespace webrtc
