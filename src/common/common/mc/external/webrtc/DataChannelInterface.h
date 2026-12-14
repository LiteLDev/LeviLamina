#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class DataChannelObserver; }
namespace webrtc { class PriorityValue; }
namespace webrtc { class RTCError; }
namespace webrtc { struct DataBuffer; }
// clang-format on

namespace webrtc {

class DataChannelInterface : public ::webrtc::RefCountInterface {
public:
    // DataChannelInterface inner types define
    enum class DataState : LL_PLATVAL_CA(int, uint){
        kConnecting = 0,
        kOpen       = 1,
        kClosing    = 2,
        kClosed     = 3,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void RegisterObserver(::webrtc::DataChannelObserver* observer) = 0;

    virtual void UnregisterObserver() = 0;

    virtual ::std::string label() const = 0;

    virtual bool reliable() const = 0;

    virtual bool ordered() const;

    virtual ::std::optional<int> maxRetransmitsOpt() const;

    virtual ::std::optional<int> maxPacketLifeTime() const;

    virtual ::std::string protocol() const;

    virtual bool negotiated() const;

    virtual int id() const = 0;

    virtual ::webrtc::PriorityValue priority() const;

    virtual ::webrtc::DataChannelInterface::DataState state() const = 0;

    virtual ::webrtc::RTCError error() const;

    virtual uint messages_sent() const = 0;

    virtual uint64 bytes_sent() const = 0;

    virtual uint64 bytes_send_buffer() const = 0;

    virtual uint messages_received() const = 0;

    virtual uint64 bytes_received() const = 0;

    virtual uint64 buffered_amount() const = 0;

    virtual void Close() = 0;

    virtual bool Send(::webrtc::DataBuffer const& buffer);

    virtual void SendAsync(::webrtc::DataBuffer buffer, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> on_complete);

    virtual ~DataChannelInterface() /*override*/;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static uint64 MaxSendQueueSize();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool $ordered() const;

    MCNAPI ::std::optional<int> $maxRetransmitsOpt() const;

    MCNAPI ::std::optional<int> $maxPacketLifeTime() const;

    MCNAPI ::std::string $protocol() const;

    MCNAPI bool $negotiated() const;

    MCNAPI ::webrtc::PriorityValue $priority() const;

    MCNAPI ::webrtc::RTCError $error() const;

    MCNAPI bool $Send(::webrtc::DataBuffer const& buffer);

    MCNAPI void $SendAsync(::webrtc::DataBuffer buffer, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> on_complete);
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
