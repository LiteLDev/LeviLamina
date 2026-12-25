#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ECCurve.h"
#include "mc/external/webrtc/KeyType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct RSAParams; }
// clang-format on

namespace webrtc {

class KeyParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkeade77;
    ::ll::UntypedStorage<4, 8> mUnk2bab7d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit KeyParams(::webrtc::KeyType key_type);

    MCNAPI bool IsValid() const;

    MCNAPI ::webrtc::ECCurve ec_curve() const;

    MCNAPI ::webrtc::RSAParams rsa_params() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyParams& operator=(KeyParams const&);
    KeyParams();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::KeyParams ECDSA(::webrtc::ECCurve curve);

    MCNAPI static ::webrtc::KeyParams RSA(int mod_size, int pub_exp);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::KeyType key_type);
    // NOLINTEND
};

} // namespace webrtc
