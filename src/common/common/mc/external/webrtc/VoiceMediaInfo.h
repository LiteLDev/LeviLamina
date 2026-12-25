#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct VoiceMediaReceiveInfo; }
namespace webrtc { struct VoiceMediaSendInfo; }
// clang-format on

namespace webrtc {

struct VoiceMediaInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkef5dfc;
    ::ll::UntypedStorage<8, 24>                    mUnkc53c9b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnka5835c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk289706;
    ::ll::UntypedStorage<4, 4>                     mUnkde21e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VoiceMediaInfo();

    MCNAPI VoiceMediaInfo(::webrtc::VoiceMediaInfo const&);

    MCNAPI ~VoiceMediaInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VoiceMediaInfo(::webrtc::VoiceMediaSendInfo&&, ::webrtc::VoiceMediaReceiveInfo&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoiceMediaInfo& operator=(VoiceMediaInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::VoiceMediaInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
