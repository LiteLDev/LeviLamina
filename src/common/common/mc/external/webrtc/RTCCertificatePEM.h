#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RTCCertificatePEM {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5f4e2c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc540af;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RTCCertificatePEM(::std::string_view private_key, ::std::string_view certificate);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTCCertificatePEM(::std::string_view private_key, ::std::string_view certificate);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCCertificatePEM& operator=(RTCCertificatePEM const&);
    RTCCertificatePEM();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view private_key, ::std::string_view certificate);
#endif
    // NOLINTEND
};

} // namespace webrtc
