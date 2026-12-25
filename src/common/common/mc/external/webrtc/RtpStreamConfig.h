#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpStreamConfig {
public:
    // RtpStreamConfig inner types declare
    // clang-format off
    struct Rtx;
    // clang-format on

    // RtpStreamConfig inner types define
    struct Rtx {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkf91b21;
        ::ll::UntypedStorage<4, 4> mUnk82389a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::std::string ToString() const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkcc1486;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk50d816;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc9999d;
    ::ll::UntypedStorage<4, 4>                     mUnk219f26;
    ::ll::UntypedStorage<1, 1>                     mUnkdfd9ac;
    ::ll::UntypedStorage<4, 12>                    mUnkaac2d0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI RtpStreamConfig(::webrtc::RtpStreamConfig const&);
#endif

    MCNAPI ~RtpStreamConfig();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpStreamConfig& operator=(RtpStreamConfig const&);
    RtpStreamConfig();
#endif

#if defined(LL_PLAT_A)
    RtpStreamConfig& operator=(RtpStreamConfig const&);
    RtpStreamConfig();
    RtpStreamConfig(RtpStreamConfig const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpStreamConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
