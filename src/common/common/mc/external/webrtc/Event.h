#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc {

class Event : public ::ll::IndirectReturn<Event> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnkfc174d;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 40> mUnk284dd8;
    ::ll::UntypedStorage<4, 48> mUnk3d64f5;
    ::ll::UntypedStorage<1, 1>  mUnkbe252b;
    ::ll::UntypedStorage<1, 1>  mUnkd6186a;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Event();

    MCNAPI Event(bool manual_reset, bool initially_signaled);

    MCNAPI ~Event();

    MCNAPI void Reset();

    MCNAPI void Set();

    MCNAPI bool Wait(::webrtc::TimeDelta give_up_after, ::webrtc::TimeDelta warn_after);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Event(::webrtc::Event const&) = default;

    ::webrtc::Event& operator=(::webrtc::Event const&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::TimeDelta const& kForever();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(bool manual_reset, bool initially_signaled);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
