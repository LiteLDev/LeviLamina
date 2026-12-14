#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCErrorType.h"

namespace webrtc {

class RTCError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk16f863;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk60c398;
    ::ll::UntypedStorage<4, 4>                     mUnk762de0;
    ::ll::UntypedStorage<2, 4>                     mUnk2cc8f8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit RTCError(::webrtc::RTCErrorType type);
#endif

    MCNAPI RTCError(::webrtc::RTCErrorType type, ::std::string_view message);

#if !defined(LL_PLAT_A)
    MCNAPI ~RTCError();
#endif

    MCNAPI char const* message() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RTCError& operator=(::webrtc::RTCError&&);
#endif

    MCNAPI void set_message(::std::string_view message);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RTCError() = default;

    RTCError(::webrtc::RTCError const&) = default;

    RTCError(::webrtc::RTCError&&) = default;

#if defined(LL_PLAT_A)
    explicit RTCError(::webrtc::RTCErrorType type);
#endif

    ::webrtc::RTCError& operator=(::webrtc::RTCError const&) = default;

#if defined(LL_PLAT_A)
    ::webrtc::RTCError& operator=(::webrtc::RTCError&&) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::RTCError OK();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RTCErrorType type);
#endif

    MCNAPI void* $constructor(::webrtc::RTCErrorType type, ::std::string_view message);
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
