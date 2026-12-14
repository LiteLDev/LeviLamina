#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class StringBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbca843;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~StringBuilder();
#endif

    MCNAPI ::webrtc::StringBuilder& AppendFormat(char const* fmt, ...);

    MCNAPI ::webrtc::StringBuilder& operator<<(int i);

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::StringBuilder& operator<<(uint i);
#endif

    MCNAPI ::webrtc::StringBuilder& operator<<(uint64 i);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StringBuilder() = default;

    explicit StringBuilder(::std::string_view);

    StringBuilder(::webrtc::StringBuilder const&) = default;

    ::webrtc::StringBuilder& operator=(::webrtc::StringBuilder const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
