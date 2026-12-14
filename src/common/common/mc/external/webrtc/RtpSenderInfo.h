#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpSenderInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkad91ba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke5da95;
    ::ll::UntypedStorage<4, 4>                     mUnkb43349;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RtpSenderInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpSenderInfo() = default;

    RtpSenderInfo(::std::string const&, ::std::string const&, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpSenderInfo& operator=(RtpSenderInfo const&);
    RtpSenderInfo(RtpSenderInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
