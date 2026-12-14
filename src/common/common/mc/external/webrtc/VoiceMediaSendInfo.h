#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VoiceMediaSendInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnke0c21d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk93563c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VoiceMediaSendInfo();

    MCNAPI VoiceMediaSendInfo(::webrtc::VoiceMediaSendInfo const&);

    MCNAPI ~VoiceMediaSendInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VoiceMediaSendInfo& operator=(VoiceMediaSendInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::VoiceMediaSendInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
