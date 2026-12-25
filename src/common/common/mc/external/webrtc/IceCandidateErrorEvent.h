#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct IceCandidateErrorEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke240df;
    ::ll::UntypedStorage<4, 4>                     mUnk75c6f0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb6687d;
    ::ll::UntypedStorage<4, 4>                     mUnk4b9748;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb106a9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI IceCandidateErrorEvent(
        ::std::string_view address,
        int                port,
        ::std::string_view url,
        int                error_code,
        ::std::string_view error_text
    );

    MCNAPI IceCandidateErrorEvent(::webrtc::IceCandidateErrorEvent const&);
#endif

    MCNAPI ~IceCandidateErrorEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IceCandidateErrorEvent() = default;

#if !defined(LL_PLAT_A)
    IceCandidateErrorEvent(
        ::std::string_view address,
        int                port,
        ::std::string_view url,
        int                error_code,
        ::std::string_view error_text
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IceCandidateErrorEvent& operator=(IceCandidateErrorEvent const&);
    IceCandidateErrorEvent(IceCandidateErrorEvent const&);
#endif

#if defined(LL_PLAT_A)
    IceCandidateErrorEvent& operator=(IceCandidateErrorEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view address,
        int                port,
        ::std::string_view url,
        int                error_code,
        ::std::string_view error_text
    );

    MCNAPI void* $constructor(::webrtc::IceCandidateErrorEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
