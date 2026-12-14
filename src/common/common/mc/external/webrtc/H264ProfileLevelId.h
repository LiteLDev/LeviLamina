#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/H264Level.h"
#include "mc/external/webrtc/H264Profile.h"

namespace webrtc {

struct H264ProfileLevelId {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka35e64;
    ::ll::UntypedStorage<4, 4> mUnkf5307f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    H264ProfileLevelId(::webrtc::H264Profile, ::webrtc::H264Level);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    H264ProfileLevelId& operator=(H264ProfileLevelId const&);
    H264ProfileLevelId();
    // NOLINTEND
};

} // namespace webrtc
