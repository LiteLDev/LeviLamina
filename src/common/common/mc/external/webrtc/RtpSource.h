#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RtpSourceType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Timestamp; }
#endif
// clang-format on

namespace webrtc {

class RtpSource {
public:
    // RtpSource inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct Extensions;
#endif
    // clang-format on

    // RtpSource inner types define
#if !defined(LL_PLAT_A)
    struct Extensions {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 2>  mUnkfecf2c;
        ::ll::UntypedStorage<8, 32> mUnkcb5227;
        ::ll::UntypedStorage<8, 16> mUnk762b0e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Extensions& operator=(Extensions const&);
        Extensions();
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8>  mUnkf67318;
    ::ll::UntypedStorage<4, 4>  mUnkd330a5;
    ::ll::UntypedStorage<4, 4>  mUnk6e1a26;
    ::ll::UntypedStorage<8, 56> mUnk534e85;
    ::ll::UntypedStorage<4, 4>  mUnk680314;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpSource() = default;

    RtpSource(::webrtc::Timestamp, uint, ::webrtc::RtpSourceType, uint, ::webrtc::RtpSource::Extensions const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpSource& operator=(RtpSource const&);
#endif

#if defined(LL_PLAT_A)
    RtpSource();
#endif
    // NOLINTEND
};

} // namespace webrtc
