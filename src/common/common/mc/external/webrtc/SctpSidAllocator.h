#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SSLRole.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class StreamId; }
// clang-format on

namespace webrtc {

class SctpSidAllocator {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 32> mUnk6722a7;
    ::ll::UntypedStorage<1, 1>  mUnk7e7e29;
#else
    union {
        ::ll::UntypedStorage<8, 24> mUnk6722a7;
        ::ll::UntypedStorage<1, 1>  mUnk7e7e29;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SctpSidAllocator();
#endif

    MCNAPI ::std::optional<::webrtc::StreamId> AllocateSid(::webrtc::SSLRole role);

    MCNAPI void ReleaseSid(::webrtc::StreamId sid);

    MCNAPI bool ReserveSid(::webrtc::StreamId sid);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SctpSidAllocator() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SctpSidAllocator& operator=(SctpSidAllocator const&);
    SctpSidAllocator(SctpSidAllocator const&);
#endif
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
