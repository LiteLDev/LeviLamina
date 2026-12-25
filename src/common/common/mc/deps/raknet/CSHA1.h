#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CSHA1 {
public:
    // CSHA1 inner types define
    enum class REPORT_TYPE : LL_PLATVAL_CA(int, uint){
        REPORT_HEX       = 0,
        REPORT_DIGIT     = 1,
        REPORT_HEX_SHORT = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 20> mUnkc96769;
    ::ll::UntypedStorage<4, 8>  mUnk333004;
    ::ll::UntypedStorage<4, 4>  mUnk826534;
    ::ll::UntypedStorage<1, 64> mUnk5fcebd;
    ::ll::UntypedStorage<1, 20> mUnk459ebc;
    ::ll::UntypedStorage<4, 12> mUnk6fee7c;
    ::ll::UntypedStorage<1, 64> mUnkb977f7;
    ::ll::UntypedStorage<8, 8>  mUnk37ceb6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CSHA1();
#endif

    MCNAPI void Final();

#if defined(LL_PLAT_A)
    MCNAPI uchar* GetHash() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool ReportHash_a(char* tszReport, ::CSHA1::REPORT_TYPE rtReportType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void Reset();
#endif

    MCNAPI void Transform(uint* pState, uchar const* pBuffer);

#if defined(LL_PLAT_A)
    MCNAPI void Update(uchar const* pbData, uint uLen);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CSHA1() = default;
#endif

    ~CSHA1() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CSHA1& operator=(CSHA1 const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
