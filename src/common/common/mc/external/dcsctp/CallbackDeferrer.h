#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/DcSctpSocketCallbacks.h"
#include "mc/external/dcsctp/ErrorKind.h"
#include "mc/external/dcsctp/SendPacketStatus.h"
#include "mc/external/webrtc/TaskQueueBase.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpMessage; }
namespace dcsctp { class LifecycleId; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TimeMs; }
namespace dcsctp { class Timeout; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class CallbackDeferrer : public ::dcsctp::DcSctpSocketCallbacks {
public:
    // CallbackDeferrer inner types declare
    // clang-format off
    struct Error;
    class ScopedDeferrer;
    struct StreamReset;
    // clang-format on

    // CallbackDeferrer inner types define
#if !defined(LL_PLAT_A)
    using Callback = void (*)(
        ::std::variant<
            ::std::monostate,
            ::dcsctp::DcSctpMessage,
            ::dcsctp::CallbackDeferrer::Error,
            ::dcsctp::CallbackDeferrer::StreamReset,
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>,
        ::dcsctp::DcSctpSocketCallbacks&
    );
#endif

    using CallbackData = ::std::variant<
        ::std::monostate,
        ::dcsctp::DcSctpMessage,
        ::dcsctp::CallbackDeferrer::Error,
        ::dcsctp::CallbackDeferrer::StreamReset,
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>;

    struct Error {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnk2c07aa;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8ffb93;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Error();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Error& operator=(Error const&);
        Error();
        Error(Error const&);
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

    class ScopedDeferrer : public ::ll::IndirectReturn<ScopedDeferrer> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk11429c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ScopedDeferrer();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ScopedDeferrer(::dcsctp::CallbackDeferrer&);

#if defined(LL_PLAT_A)
        ~ScopedDeferrer() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScopedDeferrer& operator=(ScopedDeferrer const&);
        ScopedDeferrer();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct StreamReset {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                    mUnke11c29;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb04463;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~StreamReset();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamReset& operator=(StreamReset const&);
        StreamReset();
        StreamReset(StreamReset const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk751815;
    ::ll::UntypedStorage<1, 1>  mUnk8cdd55;
    ::ll::UntypedStorage<8, 24> mUnk2e7604;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::dcsctp::SendPacketStatus SendPacketWithStatus(::webrtc::ArrayView<uchar const> data) /*override*/;

    virtual ::std::unique_ptr<::dcsctp::Timeout>
    CreateTimeout(::webrtc::TaskQueueBase::DelayPrecision precision) /*override*/;

    virtual ::dcsctp::TimeMs TimeMillis() /*override*/;

    virtual ::webrtc::Timestamp Now() /*override*/;

    virtual uint GetRandomInt(uint low, uint high) /*override*/;

    virtual void OnMessageReceived(::dcsctp::DcSctpMessage message) /*override*/;

    virtual void OnMessageReady() /*override*/;

    virtual void OnError(::dcsctp::ErrorKind error, ::std::string_view message) /*override*/;

    virtual void OnAborted(::dcsctp::ErrorKind error, ::std::string_view message) /*override*/;

    virtual void OnConnected() /*override*/;

    virtual void OnClosed() /*override*/;

    virtual void OnConnectionRestarted() /*override*/;

    virtual void OnStreamsResetFailed(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams,
        ::std::string_view                                                              reason
    ) /*override*/;

    virtual void OnStreamsResetPerformed(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams
    ) /*override*/;

    virtual void OnIncomingStreamsReset(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> incoming_streams
    ) /*override*/;

    virtual void OnBufferedAmountLow(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) /*override*/;

    virtual void OnTotalBufferedAmountLow() /*override*/;

    virtual void OnLifecycleMessageExpired(::dcsctp::LifecycleId lifecycle_id, bool maybe_delivered) /*override*/;

    virtual void OnLifecycleMessageFullySent(::dcsctp::LifecycleId lifecycle_id) /*override*/;

    virtual void OnLifecycleMessageDelivered(::dcsctp::LifecycleId lifecycle_id) /*override*/;

    virtual void OnLifecycleEnd(::dcsctp::LifecycleId lifecycle_id) /*override*/;

    virtual ~CallbackDeferrer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Prepare();

    MCNAPI void TriggerDeferred();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CallbackDeferrer(::dcsctp::DcSctpSocketCallbacks&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CallbackDeferrer& operator=(CallbackDeferrer const&);
    CallbackDeferrer();
    CallbackDeferrer(CallbackDeferrer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::dcsctp::SendPacketStatus $SendPacketWithStatus(::webrtc::ArrayView<uchar const> data);

    MCNAPI ::std::unique_ptr<::dcsctp::Timeout> $CreateTimeout(::webrtc::TaskQueueBase::DelayPrecision precision);

    MCNAPI ::dcsctp::TimeMs $TimeMillis();

    MCNAPI ::webrtc::Timestamp $Now();

    MCNAPI uint $GetRandomInt(uint low, uint high);

    MCNAPI void $OnMessageReceived(::dcsctp::DcSctpMessage message);

    MCNAPI void $OnMessageReady();

#if !defined(LL_PLAT_A)
    MCNAPI void $OnError(::dcsctp::ErrorKind error, ::std::string_view message);

    MCNAPI void $OnAborted(::dcsctp::ErrorKind error, ::std::string_view message);

    MCNAPI void $OnConnected();
#endif

    MCNAPI void $OnClosed();

    MCNAPI void $OnConnectionRestarted();

#if !defined(LL_PLAT_A)
    MCNAPI void $OnStreamsResetFailed(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams,
        ::std::string_view                                                              reason
    );

    MCNAPI void $OnStreamsResetPerformed(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams
    );

    MCNAPI void $OnIncomingStreamsReset(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> incoming_streams
    );
#endif

    MCNAPI void $OnBufferedAmountLow(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id);

    MCNAPI void $OnTotalBufferedAmountLow();

#if !defined(LL_PLAT_A)
    MCNAPI void $OnLifecycleMessageExpired(::dcsctp::LifecycleId lifecycle_id, bool maybe_delivered);

    MCNAPI void $OnLifecycleMessageFullySent(::dcsctp::LifecycleId lifecycle_id);

    MCNAPI void $OnLifecycleMessageDelivered(::dcsctp::LifecycleId lifecycle_id);
#endif

    MCNAPI void $OnLifecycleEnd(::dcsctp::LifecycleId lifecycle_id);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
