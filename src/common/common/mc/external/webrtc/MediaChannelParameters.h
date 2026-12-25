#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct MediaChannelParameters {
public:
    // MediaChannelParameters inner types declare
    // clang-format off
    struct RtcpParameters;
    // clang-format on

    // MediaChannelParameters inner types define
    struct RtcpParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk44e80d;
        ::ll::UntypedStorage<1, 1> mUnkaf3c2f;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk85c154;
    ::ll::UntypedStorage<8, 24>                    mUnk4dbce5;
    ::ll::UntypedStorage<8, 24>                    mUnkf40703;
    ::ll::UntypedStorage<4, 8>                     mUnka4edf3;
    ::ll::UntypedStorage<1, 1>                     mUnk51d4ad;
    ::ll::UntypedStorage<1, 2>                     mUnkb6142d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MediaChannelParameters();

    virtual ::std::map<::std::string, ::std::string> ToStringMap() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MediaChannelParameters(::webrtc::MediaChannelParameters const&);

    MCNAPI ::webrtc::MediaChannelParameters& operator=(::webrtc::MediaChannelParameters const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MediaChannelParameters();
#endif

#if defined(LL_PLAT_A)
    MediaChannelParameters& operator=(MediaChannelParameters const&);
    MediaChannelParameters();
    MediaChannelParameters(MediaChannelParameters const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::MediaChannelParameters const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::map<::std::string, ::std::string> $ToStringMap() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
