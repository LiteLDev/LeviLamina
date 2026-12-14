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
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CertificateSNIType& operator=(CertificateSNIType const&);
    CertificateSNIType();
#endif
    // NOLINTEND
};
