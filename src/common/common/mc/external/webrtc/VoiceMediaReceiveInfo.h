#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VoiceMediaReceiveInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk481cae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkb29276;
    ::ll::UntypedStorage<4, 4>                     mUnk9fffad;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VoiceMediaReceiveInfo();

#if !defined(LL_PLAT_A)
    MCNAPI VoiceMediaReceiveInfo(::webrtc::VoiceMediaReceiveInfo const&);
#endif

    MCNAPI ~VoiceMediaReceiveInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoiceMediaReceiveInfo& operator=(VoiceMediaReceiveInfo const&);
#endif

#if defined(LL_PLAT_A)
    VoiceMediaReceiveInfo& operator=(VoiceMediaReceiveInfo const&);
    VoiceMediaReceiveInfo(VoiceMediaReceiveInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::VoiceMediaReceiveInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
