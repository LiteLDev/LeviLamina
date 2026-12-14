#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::trace_event_internal {

class TraceEndOnScopeClose {
public:
    // TraceEndOnScopeClose inner types declare
    // clang-format off
    struct Data;
    // clang-format on

    // TraceEndOnScopeClose inner types define
    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke5d72b;
        ::ll::UntypedStorage<8, 8> mUnk9325fe;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Data& operator=(Data const&);
        Data();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk6d499b;
    ::ll::UntypedStorage<8, 16> mUnka1260c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TraceEndOnScopeClose();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TraceEndOnScopeClose() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TraceEndOnScopeClose& operator=(TraceEndOnScopeClose const&);
    TraceEndOnScopeClose(TraceEndOnScopeClose const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::trace_event_internal
