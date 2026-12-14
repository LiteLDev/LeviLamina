#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Clock.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class NtpTime; }
#if defined(LL_PLAT_A)
namespace webrtc { class TimeDelta; }
#endif
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class SimulatedClock : public ::webrtc::Clock {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk191896;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SimulatedClock() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~SimulatedClock() /*override*/;
#endif

    virtual ::webrtc::Timestamp CurrentTime() /*override*/;

    virtual ::webrtc::NtpTime ConvertTimestampToNtpTime(::webrtc::Timestamp timestamp) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SimulatedClock(::webrtc::Timestamp initial_time);

    MCNAPI explicit SimulatedClock(int64 initial_time_us);

    MCNAPI void AdvanceTime(::webrtc::TimeDelta delta);

    MCNAPI void AdvanceTimeMicroseconds(int64 microseconds);

    MCNAPI void AdvanceTimeMilliseconds(int64 milliseconds);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit SimulatedClock(::webrtc::Timestamp initial_time);

    explicit SimulatedClock(int64 initial_time_us);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SimulatedClock& operator=(SimulatedClock const&);
    SimulatedClock();
    SimulatedClock(SimulatedClock const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::Timestamp initial_time);

    MCNAPI void* $constructor(int64 initial_time_us);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Timestamp $CurrentTime();

    MCNAPI ::webrtc::NtpTime $ConvertTimestampToNtpTime(::webrtc::Timestamp timestamp);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
