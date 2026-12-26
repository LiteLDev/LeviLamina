#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DataChannelEventObserverInterface.h"
#include "mc/external/webrtc/DataChannelInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/DataChannelSink.h"
#endif
#include "mc/external/webrtc/DataMessageType.h"
#include "mc/external/webrtc/SSLRole.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/SctpDataChannelControllerInterface.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class DataChannelTransportInterface; }
namespace webrtc { class PeerConnectionInternal; }
namespace webrtc { class PriorityValue; }
namespace webrtc { class RTCError; }
namespace webrtc { class SctpDataChannel; }
namespace webrtc { class StreamId; }
#if defined(LL_PLAT_A)
namespace webrtc { class Thread; }
#endif
namespace webrtc { struct DataChannelStats; }
namespace webrtc { struct InternalDataChannelInit; }
namespace webrtc { struct SendDataParams; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

#if !defined(LL_PLAT_A)
class DataChannelController : public ::webrtc::SctpDataChannelControllerInterface,
                              public ::webrtc::DataChannelSink
#else
class DataChannelController : public ::ll::UntypedStorage<8, 8>
#endif
{
public:
    // DataChannelController inner types define
    enum class DataChannelUsage : uchar {
        KNeverUsed    = 0,
        KHaveBeenUsed = 1,
        KInUse        = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnke057fa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 24)> mUnk43fc30;
    ::ll::UntypedStorage<8, 24>                    mUnk1846c8;
    ::ll::UntypedStorage<1, 1>                     mUnk924b0b;
    ::ll::UntypedStorage<8, 8>                     mUnke84dfa;
    ::ll::UntypedStorage<8, 8>                     mUnkb5c35a;
    ::ll::UntypedStorage<8, 16>                    mUnk4d91bd;
    ::ll::UntypedStorage<8, 8>                     mUnk266300;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataChannelController() /*override*/;

    virtual ::webrtc::RTCError SendData(
        ::webrtc::StreamId                 sid,
        ::webrtc::SendDataParams const&    params,
        ::webrtc::CopyOnWriteBuffer const& payload
    ) /*override*/;

    virtual void AddSctpDataStream(::webrtc::StreamId sid, ::webrtc::PriorityValue priority) /*override*/;

    virtual void RemoveSctpDataStream(::webrtc::StreamId sid) /*override*/;

    virtual void OnChannelStateChanged(
        ::webrtc::SctpDataChannel*                channel,
        ::webrtc::DataChannelInterface::DataState state
    ) /*override*/;

    virtual uint64 buffered_amount(::webrtc::StreamId sid) const /*override*/;

    virtual uint64 buffered_amount_low_threshold(::webrtc::StreamId sid) const /*override*/;

    virtual void SetBufferedAmountLowThreshold(::webrtc::StreamId sid, uint64 bytes) /*override*/;

    virtual void OnDataReceived(
        int                                channel_id,
        ::webrtc::DataMessageType          type,
        ::webrtc::CopyOnWriteBuffer const& buffer
    ) /*override*/;

    virtual void OnChannelClosing(int channel_id) /*override*/;

    virtual void OnChannelClosed(int channel_id) /*override*/;

    virtual void OnReadyToSend() /*override*/;

    virtual void OnTransportClosed(::webrtc::RTCError error) /*override*/;

    virtual void OnBufferedAmountLow(int channel_id) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void AllocateSctpSids(::webrtc::SSLRole role);

    MCNAPI ::std::optional<::webrtc::DataChannelEventObserverInterface::Message> BuildObserverMessage(
        ::webrtc::StreamId                                              sid,
        ::webrtc::DataMessageType                                       type,
        ::webrtc::ArrayView<uchar const>                                payload,
        ::webrtc::DataChannelEventObserverInterface::Message::Direction direction
    ) const;

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::SctpDataChannel>>
    CreateDataChannel(::std::string const& label, ::webrtc::InternalDataChannelInit& config);

    MCNAPI ::std::vector<::webrtc::DataChannelStats> GetDataChannelStats() const;

    MCNAPI bool
    HandleOpenMessage_n(int channel_id, ::webrtc::DataMessageType type, ::webrtc::CopyOnWriteBuffer const& buffer);

    MCNAPI bool HasDataChannels() const;

    MCNAPI bool HasUsedDataChannels() const;

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::DataChannelInterface>>
    InternalCreateDataChannelWithProxy(::std::string const& label, ::webrtc::InternalDataChannelInit const& config);

#if defined(LL_PLAT_A)
    MCNAPI void NotifyDataChannelsOfTransportCreated();

    MCNAPI void
    OnDataChannelOpenMessage(::webrtc::scoped_refptr<::webrtc::SctpDataChannel> channel, bool ready_to_send);

    MCNAPI void OnSctpDataChannelClosed(::webrtc::SctpDataChannel* channel);
#endif

    MCNAPI void OnTransportChanged(::webrtc::DataChannelTransportInterface* new_data_channel_transport);

    MCNAPI void PrepareForShutdown();

    MCNAPI ::webrtc::RTCError ReserveOrAllocateSid(
        ::std::optional<::webrtc::StreamId>& sid,
        ::std::optional<::webrtc::SSLRole>   fallback_ssl_role
    );

    MCNAPI void SetEventObserver(::std::unique_ptr<::webrtc::DataChannelEventObserverInterface> observer);

    MCNAPI void SetupDataChannelTransport_n(::webrtc::DataChannelTransportInterface* transport);

    MCNAPI void TeardownDataChannelTransport_n(::webrtc::RTCError error);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Thread* network_thread() const;
#endif

    MCNAPI void set_data_channel_transport(::webrtc::DataChannelTransportInterface* transport);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Thread* signaling_thread() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataChannelController(::webrtc::DataChannelController&);

    DataChannelController(::webrtc::DataChannelController&&) = default;

    explicit DataChannelController(::webrtc::PeerConnectionInternal*);

    ::webrtc::DataChannelController& operator=(::webrtc::DataChannelController const&) = default;

    ::webrtc::DataChannelController& operator=(::webrtc::DataChannelController&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataChannelController();
    DataChannelController(DataChannelController const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::RTCError $SendData(
        ::webrtc::StreamId                 sid,
        ::webrtc::SendDataParams const&    params,
        ::webrtc::CopyOnWriteBuffer const& payload
    );

    MCNAPI void $AddSctpDataStream(::webrtc::StreamId sid, ::webrtc::PriorityValue priority);

    MCNAPI void $RemoveSctpDataStream(::webrtc::StreamId sid);

    MCNAPI void
    $OnChannelStateChanged(::webrtc::SctpDataChannel* channel, ::webrtc::DataChannelInterface::DataState state);

    MCNAPI uint64 $buffered_amount(::webrtc::StreamId sid) const;

    MCNAPI uint64 $buffered_amount_low_threshold(::webrtc::StreamId sid) const;

    MCNAPI void $SetBufferedAmountLowThreshold(::webrtc::StreamId sid, uint64 bytes);

    MCNAPI void
    $OnDataReceived(int channel_id, ::webrtc::DataMessageType type, ::webrtc::CopyOnWriteBuffer const& buffer);

    MCNAPI void $OnChannelClosing(int channel_id);

    MCNAPI void $OnChannelClosed(int channel_id);

    MCNAPI void $OnReadyToSend();

    MCNAPI void $OnTransportClosed(::webrtc::RTCError error);

    MCNAPI void $OnBufferedAmountLow(int channel_id);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForDataChannelSink();

    MCNAPI static void** $vftableForSctpDataChannelControllerInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
