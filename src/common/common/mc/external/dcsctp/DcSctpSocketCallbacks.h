#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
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

class DcSctpSocketCallbacks {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DcSctpSocketCallbacks();
#endif

#if defined(LL_PLAT_A)
    virtual ~DcSctpSocketCallbacks() = default;
#endif

    virtual void SendPacket(::webrtc::ArrayView<uchar const>);

    virtual ::dcsctp::SendPacketStatus SendPacketWithStatus(::webrtc::ArrayView<uchar const>);

    virtual ::std::unique_ptr<::dcsctp::Timeout> CreateTimeout(::webrtc::TaskQueueBase::DelayPrecision);

    virtual ::std::unique_ptr<::dcsctp::Timeout> CreateTimeout();

    virtual ::dcsctp::TimeMs TimeMillis();

    virtual ::webrtc::Timestamp Now();

    virtual uint GetRandomInt(uint, uint) = 0;

    virtual void NotifyOutgoingMessageBufferEmpty();

    virtual void OnMessageReceived(::dcsctp::DcSctpMessage) = 0;

    virtual void OnMessageReady();

    virtual void OnError(::dcsctp::ErrorKind, ::std::string_view) = 0;

    virtual void OnAborted(::dcsctp::ErrorKind, ::std::string_view) = 0;

    virtual void OnConnected() = 0;

    virtual void OnClosed() = 0;

    virtual void OnConnectionRestarted() = 0;

    virtual void OnStreamsResetFailed(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const>,
        ::std::string_view
    ) = 0;

    virtual void
        OnStreamsResetPerformed(::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const>) = 0;

    virtual void
        OnIncomingStreamsReset(::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const>) = 0;

    virtual void OnBufferedAmountLow(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>);

    virtual void OnTotalBufferedAmountLow();

    virtual void OnLifecycleMessageFullySent(::dcsctp::LifecycleId);

    virtual void OnLifecycleMessageExpired(::dcsctp::LifecycleId, bool);

    virtual void OnLifecycleMessageDelivered(::dcsctp::LifecycleId);

    virtual void OnLifecycleEnd(::dcsctp::LifecycleId);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SendPacket(::webrtc::ArrayView<uchar const>);

#if !defined(LL_PLAT_A)
    MCNAPI ::dcsctp::SendPacketStatus $SendPacketWithStatus(::webrtc::ArrayView<uchar const>);

    MCNAPI ::std::unique_ptr<::dcsctp::Timeout> $CreateTimeout(::webrtc::TaskQueueBase::DelayPrecision);
#endif

    MCNAPI ::std::unique_ptr<::dcsctp::Timeout> $CreateTimeout();

#if !defined(LL_PLAT_A)
    MCNAPI ::dcsctp::TimeMs $TimeMillis();
#endif

    MCNAPI ::webrtc::Timestamp $Now();

#if !defined(LL_PLAT_A)
    MCNAPI void $NotifyOutgoingMessageBufferEmpty();
#endif

    MCNAPI void $OnMessageReady();

#if !defined(LL_PLAT_A)
    MCNAPI void $OnBufferedAmountLow(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>);

    MCNAPI void $OnTotalBufferedAmountLow();
#endif

    MCNAPI void $OnLifecycleMessageFullySent(::dcsctp::LifecycleId);

#if !defined(LL_PLAT_A)
    MCNAPI void $OnLifecycleMessageExpired(::dcsctp::LifecycleId, bool);

    MCNAPI void $OnLifecycleMessageDelivered(::dcsctp::LifecycleId);

    MCNAPI void $OnLifecycleEnd(::dcsctp::LifecycleId);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace dcsctp
