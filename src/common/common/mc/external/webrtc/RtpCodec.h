#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpCodec {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk606e27;
    ::ll::UntypedStorage<4, 4>                     mUnka2383e;
    ::ll::UntypedStorage<4, 8>                     mUnk5bc3c9;
    ::ll::UntypedStorage<4, 8>                     mUnk984c80;
    ::ll::UntypedStorage<8, 24>                    mUnkd5ab6b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk25f165;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpCodec();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpCodec();

    MCNAPI RtpCodec(::webrtc::RtpCodec const&);

    MCNAPI bool IsMediaCodec() const;

    MCNAPI bool IsResiliencyCodec() const;

    MCNAPI ::std::string mime_type() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpCodec& operator=(::webrtc::RtpCodec const&);
#endif

    MCNAPI bool operator==(::webrtc::RtpCodec const& o) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RtpCodec& operator=(RtpCodec const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RtpCodec const&);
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
