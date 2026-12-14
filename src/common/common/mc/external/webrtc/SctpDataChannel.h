#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DataChannelInterface.h"
#include "mc/external/webrtc/DataChannelObserver.h"
#include "mc/external/webrtc/DataMessageType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { class PriorityValue; }
namespace webrtc { class RTCError; }
namespace webrtc { class SctpDataChannelControllerInterface; }
namespace webrtc { class StreamId; }
namespace webrtc { class Thread; }
namespace webrtc { struct DataBuffer; }
namespace webrtc { struct DataChannelStats; }
namespace webrtc { struct InternalDataChannelInit; }
namespace webrtc { template <typename T0> class WeakPtr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class SctpDataChannel : public ::webrtc::DataChannelInterface {
public:
    // SctpDataChannel inner types declare
    // clang-format off
    class ObserverAdapter;
    // clang-format on

    // SctpDataChannel inner types define
    enum class HandshakeState : LL_PLATVAL_CA(int, uint){
        kHandshakeInit           = 0,
        kHandshakeShouldSendOpen = 1,
        kHandshakeShouldSendAck  = 2,
        kHandshakeWaitingForAck  = 3,
        kHandshakeReady          = 4,
    };

    class ObserverAdapter : public ::webrtc::DataChannelObserver {
    public:
        // ObserverAdapter inner types declare
        // clang-format off
        class CachedGetters;
        // clang-format on

        // ObserverAdapter inner types define
        class CachedGetters {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 8>                     mUnkb27304;
            ::ll::UntypedStorage<1, 1>                     mUnkab083b;
            ::ll::UntypedStorage<4, 4>                     mUnkb1d701;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkd3545b;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            explicit CachedGetters(::webrtc::SctpDataChannel::ObserverAdapter*);

            ~CachedGetters() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            CachedGetters& operator=(CachedGetters const&);
            CachedGetters();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb1ff46;
        ::ll::UntypedStorage<8, 8> mUnk8994f7;
        ::ll::UntypedStorage<8, 8> mUnkd21ea6;
        ::ll::UntypedStorage<8, 8> mUnkac1af6;
        ::ll::UntypedStorage<8, 8> mUnke9ddb8;
        ::ll::UntypedStorage<8, 8> mUnk308e34;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void OnStateChange() /*override*/;

        virtual void OnMessage(::webrtc::DataBuffer const& buffer) /*override*/;

        virtual void OnBufferedAmountChange(uint64 sent_data_size) /*override*/;

        virtual bool IsOkToCallOnTheNetworkThread() /*override*/;

        virtual ~ObserverAdapter() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI void SetDelegate(::webrtc::DataChannelObserver* delegate);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ObserverAdapter(::webrtc::SctpDataChannel*, ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ObserverAdapter& operator=(ObserverAdapter const&);
        ObserverAdapter();
        ObserverAdapter(ObserverAdapter const&);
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
        MCNAPI void $OnStateChange();

        MCNAPI void $OnMessage(::webrtc::DataBuffer const& buffer);

        MCNAPI void $OnBufferedAmountChange(uint64 sent_data_size);

        MCNAPI bool $IsOkToCallOnTheNetworkThread();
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
    ::ll::UntypedStorage<8, 8>                     mUnk984bad;
    ::ll::UntypedStorage<8, 8>                     mUnkaf1216;
    ::ll::UntypedStorage<2, 4>                     mUnk3937d6;
    ::ll::UntypedStorage<4, 4>                     mUnkbc3bb9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk440582;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc9c381;
    ::ll::UntypedStorage<4, 8>                     mUnkccb6bf;
    ::ll::UntypedStorage<4, 8>                     mUnka91727;
    ::ll::UntypedStorage<2, 4>                     mUnkdc0e2a;
    ::ll::UntypedStorage<1, 1>                     mUnk269941;
    ::ll::UntypedStorage<1, 1>                     mUnk4cf2fb;
    ::ll::UntypedStorage<8, 8>                     mUnkf28c17;
    ::ll::UntypedStorage<8, 8>                     mUnk697c9d;
    ::ll::UntypedStorage<8, 8>                     mUnkf4c9ec;
    ::ll::UntypedStorage<4, 4>                     mUnk1c7ac0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk565561;
    ::ll::UntypedStorage<4, 4>                     mUnk283a31;
    ::ll::UntypedStorage<8, 8>                     mUnkc1e3df;
    ::ll::UntypedStorage<4, 4>                     mUnk810b97;
    ::ll::UntypedStorage<8, 8>                     mUnk11159a;
    ::ll::UntypedStorage<8, 16>                    mUnkc77880;
    ::ll::UntypedStorage<4, 4>                     mUnk70bde8;
    ::ll::UntypedStorage<1, 1>                     mUnkdfae7e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkd20cf2;
    ::ll::UntypedStorage<8, 8>                     mUnkabb624;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void RegisterObserver(::webrtc::DataChannelObserver* observer) /*override*/;

    virtual void UnregisterObserver() /*override*/;

    virtual ::std::string label() const /*override*/;

    virtual bool reliable() const /*override*/;

    virtual bool ordered() const /*override*/;

    virtual ::std::optional<int> maxPacketLifeTime() const /*override*/;

    virtual ::std::optional<int> maxRetransmitsOpt() const /*override*/;

    virtual ::std::string protocol() const /*override*/;

    virtual bool negotiated() const /*override*/;

    virtual int id() const /*override*/;

    virtual ::webrtc::PriorityValue priority() const /*override*/;

    virtual uint64 buffered_amount() const /*override*/;

    virtual void Close() /*override*/;

    virtual ::webrtc::DataChannelInterface::DataState state() const /*override*/;

    virtual ::webrtc::RTCError error() const /*override*/;

    virtual uint messages_sent() const /*override*/;

    virtual uint64 bytes_sent() const /*override*/;

    virtual uint messages_received() const /*override*/;

    virtual uint64 bytes_received() const /*override*/;

    virtual uint64 bytes_send_buffer() const /*override*/;

    virtual bool Send(::webrtc::DataBuffer const& buffer) /*override*/;

    virtual void
    SendAsync(::webrtc::DataBuffer buffer, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> on_complete) /*override*/;

    virtual ~SctpDataChannel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SctpDataChannel(
        ::webrtc::InternalDataChannelInit const&                        config,
        ::webrtc::WeakPtr<::webrtc::SctpDataChannelControllerInterface> controller,
        ::std::string const&                                            label,
        bool                                                            connected_to_transport,
        ::webrtc::Thread*                                               signaling_thread,
        ::webrtc::Thread*                                               network_thread
    );

    MCNAPI void CloseAbruptlyWithDataChannelFailure(::std::string const& message);

    MCNAPI void CloseAbruptlyWithError(::webrtc::RTCError error);

    MCNAPI void DeliverQueuedReceivedData();

    MCNAPI ::webrtc::DataChannelStats GetStats() const;

    MCNAPI void MaybeSendOnBufferedAmountChanged();

    MCNAPI void OnBufferedAmountLow();

    MCNAPI void OnClosingProcedureComplete();

    MCNAPI void OnClosingProcedureStartedRemotely();

    MCNAPI void OnDataReceived(::webrtc::DataMessageType type, ::webrtc::CopyOnWriteBuffer const& payload);

    MCNAPI void OnTransportChannelClosed(::webrtc::RTCError error);

    MCNAPI void OnTransportChannelCreated();

    MCNAPI void OnTransportReady();

    MCNAPI bool SendControlMessage(::webrtc::CopyOnWriteBuffer const& buffer);

    MCNAPI ::webrtc::RTCError SendDataMessage(::webrtc::DataBuffer const& buffer, bool queue_if_blocked);

    MCNAPI ::webrtc::RTCError SendImpl(::webrtc::DataBuffer buffer);

    MCNAPI void SetSctpSid_n(::webrtc::StreamId sid);

    MCNAPI void SetState(::webrtc::DataChannelInterface::DataState state);

    MCNAPI void UpdateState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SctpDataChannel& operator=(SctpDataChannel const&);
    SctpDataChannel();
    SctpDataChannel(SctpDataChannel const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::SctpDataChannel> Create(
        ::webrtc::WeakPtr<::webrtc::SctpDataChannelControllerInterface> controller,
        ::std::string const&                                            label,
        bool                                                            connected_to_transport,
        ::webrtc::InternalDataChannelInit const&                        config,
        ::webrtc::Thread*                                               signaling_thread,
        ::webrtc::Thread*                                               network_thread
    );

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::DataChannelInterface> CreateProxy(
        ::webrtc::scoped_refptr<::webrtc::SctpDataChannel>       channel,
        ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> signaling_safety
    );

#if defined(LL_PLAT_A)
    MCNAPI static void ResetInternalIdAllocatorForTesting(int new_value);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::InternalDataChannelInit const&                        config,
        ::webrtc::WeakPtr<::webrtc::SctpDataChannelControllerInterface> controller,
        ::std::string const&                                            label,
        bool                                                            connected_to_transport,
        ::webrtc::Thread*                                               signaling_thread,
        ::webrtc::Thread*                                               network_thread
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $RegisterObserver(::webrtc::DataChannelObserver* observer);

    MCNAPI void $UnregisterObserver();

    MCNAPI ::std::string $label() const;

    MCNAPI bool $reliable() const;

    MCNAPI bool $ordered() const;

    MCNAPI ::std::optional<int> $maxPacketLifeTime() const;

    MCNAPI ::std::optional<int> $maxRetransmitsOpt() const;

    MCNAPI ::std::string $protocol() const;

    MCNAPI bool $negotiated() const;

    MCNAPI int $id() const;

    MCNAPI ::webrtc::PriorityValue $priority() const;

    MCNAPI uint64 $buffered_amount() const;

    MCNAPI void $Close();

    MCNAPI ::webrtc::DataChannelInterface::DataState $state() const;

    MCNAPI ::webrtc::RTCError $error() const;

    MCNAPI uint $messages_sent() const;

    MCNAPI uint64 $bytes_sent() const;

    MCNAPI uint $messages_received() const;

    MCNAPI uint64 $bytes_received() const;

    MCNAPI uint64 $bytes_send_buffer() const;

    MCNAPI bool $Send(::webrtc::DataBuffer const& buffer);

    MCNAPI void $SendAsync(::webrtc::DataBuffer buffer, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> on_complete);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
