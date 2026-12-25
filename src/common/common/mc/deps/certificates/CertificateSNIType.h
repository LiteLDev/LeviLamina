#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CertificateSNIType {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc216ae;
    ::ll::UntypedStorage<8, 24>                    mUnk7f81fa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~CertificateSNIType();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CertificateSNIType& operator=(CertificateSNIType const&);
    CertificateSNIType();
    CertificateSNIType(CertificateSNIType const&);
#endif

#if defined(LL_PLAT_C)
    CertificateSNIType& operator=(CertificateSNIType const&);
    CertificateSNIType();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
