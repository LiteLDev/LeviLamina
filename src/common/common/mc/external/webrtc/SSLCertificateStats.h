#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SSLCertificateStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk779942;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka40a9a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkad577f;
    ::ll::UntypedStorage<8, 8>                     mUnkc81ab9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SSLCertificateStats(
        ::std::string&&                                  fingerprint,
        ::std::string&&                                  fingerprint_algorithm,
        ::std::string&&                                  base64_certificate,
        ::std::unique_ptr<::webrtc::SSLCertificateStats> issuer
    );

    MCNAPI ~SSLCertificateStats();

    MCNAPI ::std::unique_ptr<::webrtc::SSLCertificateStats> Copy() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SSLCertificateStats& operator=(SSLCertificateStats const&);
    SSLCertificateStats();
    SSLCertificateStats(SSLCertificateStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string&&                                  fingerprint,
        ::std::string&&                                  fingerprint_algorithm,
        ::std::string&&                                  base64_certificate,
        ::std::unique_ptr<::webrtc::SSLCertificateStats> issuer
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
