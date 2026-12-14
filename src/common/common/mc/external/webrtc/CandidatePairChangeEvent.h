#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct CandidatePairChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>    mUnkee4861;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(1064, 872)> mUnkbd65b2;
    ::ll::UntypedStorage<8, 8>                        mUnk45c493;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>    mUnk759ea3;
    ::ll::UntypedStorage<8, 8>                        mUnkd75471;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CandidatePairChangeEvent(::webrtc::CandidatePairChangeEvent const&);
#endif

    MCNAPI ~CandidatePairChangeEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CandidatePairChangeEvent& operator=(CandidatePairChangeEvent const&);
    CandidatePairChangeEvent();
    CandidatePairChangeEvent(CandidatePairChangeEvent const&);
#endif

#if defined(LL_PLAT_A)
    CandidatePairChangeEvent& operator=(CandidatePairChangeEvent const&);
    CandidatePairChangeEvent();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::CandidatePairChangeEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
