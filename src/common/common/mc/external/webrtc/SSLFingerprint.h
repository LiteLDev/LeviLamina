#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCCertificate; }
namespace webrtc { class SSLCertificate; }
namespace webrtc { class SSLIdentity; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

struct SSLFingerprint {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb68894;
    ::ll::UntypedStorage<8, 24>                    mUnk6d1855;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SSLFingerprint(::std::string_view algorithm, ::webrtc::ArrayView<uchar const> digest_view);

#if defined(LL_PLAT_A)
    MCNAPI SSLFingerprint(::std::string_view algorithm, uchar const* digest_in, uint64 digest_len);
#endif

    MCNAPI ::std::string GetRfc4572Fingerprint() const;

    MCNAPI ::std::string ToString() const;

    MCNAPI bool operator==(::webrtc::SSLFingerprint const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SSLFingerprint(::std::string_view algorithm, uchar const* digest_in, uint64 digest_len);
#endif

    SSLFingerprint(::webrtc::SSLFingerprint const&) = default;

    ::webrtc::SSLFingerprint& operator=(::webrtc::SSLFingerprint const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SSLFingerprint();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::webrtc::SSLFingerprint>
    Create(::std::string_view algorithm, ::webrtc::SSLCertificate const& cert);

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::SSLFingerprint* Create(::std::string_view algorithm, ::webrtc::SSLIdentity const* identity);
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::SSLFingerprint>
    CreateFromCertificate(::webrtc::RTCCertificate const& cert);

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::SSLFingerprint*
    CreateFromRfc4572(::std::string_view algorithm, ::std::string_view fingerprint);
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::SSLFingerprint>
    CreateUnique(::std::string_view algorithm, ::webrtc::SSLIdentity const& identity);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLFingerprint>
    CreateUniqueFromRfc4572(::std::string_view algorithm, ::std::string_view fingerprint);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view algorithm, ::webrtc::ArrayView<uchar const> digest_view);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view algorithm, uchar const* digest_in, uint64 digest_len);
#endif
    // NOLINTEND
};

} // namespace webrtc
