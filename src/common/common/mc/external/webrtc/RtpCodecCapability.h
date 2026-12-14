#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpCodec.h"

namespace webrtc {

struct RtpCodecCapability : public ::webrtc::RtpCodec {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnk222652;
    ::ll::UntypedStorage<8, 48> mUnka2080d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpCodecCapability() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpCodecCapability();

#if !defined(LL_PLAT_A)
    MCNAPI RtpCodecCapability(::webrtc::RtpCodecCapability const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpCodecCapability& operator=(RtpCodecCapability const&);
#endif

#if defined(LL_PLAT_A)
    RtpCodecCapability& operator=(RtpCodecCapability const&);
    RtpCodecCapability(RtpCodecCapability const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpCodecCapability const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
