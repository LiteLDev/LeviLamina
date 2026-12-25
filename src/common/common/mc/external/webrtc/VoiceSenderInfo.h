#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSenderInfo.h"

namespace webrtc {

struct VoiceSenderInfo : public ::webrtc::MediaSenderInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk1a719e;
    ::ll::UntypedStorage<4, 4>   mUnke57c53;
    ::ll::UntypedStorage<8, 8>   mUnkce73aa;
    ::ll::UntypedStorage<8, 8>   mUnk539003;
    ::ll::UntypedStorage<4, 56>  mUnkf3c5ed;
    ::ll::UntypedStorage<8, 112> mUnk97f89d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VoiceSenderInfo();
#endif

    MCNAPI ~VoiceSenderInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::VoiceSenderInfo& operator=(::webrtc::VoiceSenderInfo const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoiceSenderInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoiceSenderInfo(VoiceSenderInfo const&);
#endif

#if defined(LL_PLAT_A)
    VoiceSenderInfo& operator=(VoiceSenderInfo const&);
    VoiceSenderInfo(VoiceSenderInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
