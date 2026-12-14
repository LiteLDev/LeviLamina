#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Timeout.h"
#include "mc/external/webrtc/TaskQueueBase.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DurationMs; }
namespace dcsctp { class TimeMs; }
namespace dcsctp { class TimeoutTag; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class TaskQueueTimeoutFactory {
public:
    // TaskQueueTimeoutFactory inner types declare
    // clang-format off
    class TaskQueueTimeout;
    // clang-format on

    // TaskQueueTimeoutFactory inner types define
    class TaskQueueTimeout : public ::dcsctp::Timeout {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk28f963;
        ::ll::UntypedStorage<4, 4> mUnk7e312c;
        ::ll::UntypedStorage<8, 8> mUnk9f7c53;
        ::ll::UntypedStorage<8, 8> mUnkf0683b;
        ::ll::UntypedStorage<8, 8> mUnk959227;
        ::ll::UntypedStorage<8, 8> mUnk4c1ed9;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~TaskQueueTimeout() /*override*/;

        virtual void Start(
            ::dcsctp::DurationMs                                duration_ms,
            ::webrtc::StrongAlias<::dcsctp::TimeoutTag, uint64> timeout_id
        ) /*override*/;

        virtual void Stop() /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI
        TaskQueueTimeout(::dcsctp::TaskQueueTimeoutFactory& parent, ::webrtc::TaskQueueBase::DelayPrecision precision);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TaskQueueTimeout& operator=(TaskQueueTimeout const&);
        TaskQueueTimeout();
        TaskQueueTimeout(TaskQueueTimeout const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void*
        $constructor(::dcsctp::TaskQueueTimeoutFactory& parent, ::webrtc::TaskQueueBase::DelayPrecision precision);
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
        MCNAPI void
        $Start(::dcsctp::DurationMs duration_ms, ::webrtc::StrongAlias<::dcsctp::TimeoutTag, uint64> timeout_id);

        MCNAPI void $Stop();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk2a067e;
    ::ll::UntypedStorage<8, 8>  mUnkf75711;
    ::ll::UntypedStorage<8, 64> mUnk1aeb1f;
    ::ll::UntypedStorage<8, 64> mUnk8f8a64;
#else
    union {
        ::ll::UntypedStorage<1, 1> mUnk2a067e;
        ::ll::UntypedStorage<8, 8> mUnkf75711;
    };
    ::ll::UntypedStorage<16, 48> mUnk1aeb1f;
    ::ll::UntypedStorage<16, 48> mUnk8f8a64;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TaskQueueTimeoutFactory();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TaskQueueTimeoutFactory(
        ::webrtc::TaskQueueBase&,
        ::std::function<::dcsctp::TimeMs()>,
        ::std::function<void(::webrtc::StrongAlias<::dcsctp::TimeoutTag, uint64>)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TaskQueueTimeoutFactory& operator=(TaskQueueTimeoutFactory const&);
    TaskQueueTimeoutFactory();
    TaskQueueTimeoutFactory(TaskQueueTimeoutFactory const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
