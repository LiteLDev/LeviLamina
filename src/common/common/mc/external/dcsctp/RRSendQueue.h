#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/DcSctpSocketHandoverState.h"
#include "mc/external/dcsctp/SendQueue.h"
#include "mc/external/dcsctp/StreamScheduler.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpMessage; }
namespace dcsctp { class DcSctpSocketCallbacks; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class OutgoingMessageIdTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class StreamPriorityTag; }
namespace dcsctp { struct SendOptions; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class RRSendQueue : public ::dcsctp::SendQueue {
public:
    // RRSendQueue inner types declare
    // clang-format off
    struct MessageAttributes;
    class ThresholdWatcher;
    class OutgoingStream;
    // clang-format on

    // RRSendQueue inner types define
    struct MessageAttributes {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk415f49;
        ::ll::UntypedStorage<2, 2> mUnk412fa6;
        ::ll::UntypedStorage<8, 8> mUnk920f8f;
        ::ll::UntypedStorage<8, 8> mUnk86363b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MessageAttributes& operator=(MessageAttributes const&);
        MessageAttributes();
#endif
        // NOLINTEND
    };

    class ThresholdWatcher {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkdc0c92;
        ::ll::UntypedStorage<8, 8>                                        mUnkb5571b;
        ::ll::UntypedStorage<8, 8>                                        mUnkaffafc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ThresholdWatcher();
#endif

        MCNAPI void Decrease(uint64 bytes);

#if defined(LL_PLAT_A)
        MCNAPI void SetLowThreshold(uint64 low_threshold);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ThresholdWatcher(::std::function<void()>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ThresholdWatcher& operator=(ThresholdWatcher const&);
        ThresholdWatcher();
        ThresholdWatcher(ThresholdWatcher const&);
#endif

#if defined(LL_PLAT_A)
        ThresholdWatcher& operator=(ThresholdWatcher const&);
        ThresholdWatcher();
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

    class OutgoingStream : public ::dcsctp::StreamScheduler::StreamProducer {
    public:
        // OutgoingStream inner types declare
        // clang-format off
        struct Item;
        // clang-format on

        // OutgoingStream inner types define
        enum class PauseState : int {
            kNotPaused = 0,
            kPending   = 1,
            kPaused    = 2,
            kResetting = 3,
        };

        struct Item {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4>  mUnk63ada7;
            ::ll::UntypedStorage<8, 32> mUnk8831d5;
            ::ll::UntypedStorage<8, 24> mUnka7f4ee;
            ::ll::UntypedStorage<8, 8>  mUnkd16af6;
            ::ll::UntypedStorage<8, 8>  mUnk19e5c8;
            ::ll::UntypedStorage<4, 8>  mUnk6faf8c;
            ::ll::UntypedStorage<2, 4>  mUnk5593a1;
            ::ll::UntypedStorage<4, 4>  mUnkdb4006;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            Item(
                ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint>,
                ::dcsctp::DcSctpMessage,
                ::dcsctp::RRSendQueue::MessageAttributes
            );
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Item& operator=(Item const&);
            Item();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                        mUnka15ddb;
        ::ll::UntypedStorage<8, 8>                                        mUnk51ad0b;
        ::ll::UntypedStorage<4, 4>                                        mUnk77e81f;
        ::ll::UntypedStorage<4, 4>                                        mUnkfa805c;
        ::ll::UntypedStorage<4, 4>                                        mUnka3ec9e;
        ::ll::UntypedStorage<2, 2>                                        mUnked727e;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnkca035c;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(80, 64)> mUnk152c91;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::optional<::dcsctp::SendQueue::DataToSend>
        Produce(::webrtc::Timestamp now, uint64 max_size) /*override*/;

        virtual uint64 bytes_to_send_in_next_message() const /*override*/;

        virtual ~OutgoingStream() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI OutgoingStream(
            ::dcsctp::RRSendQueue*                                     parent,
            ::dcsctp::StreamScheduler*                                 scheduler,
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>       stream_id,
            ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> priority,
            ::std::function<void()>                                    on_buffered_amount_low,
            ::dcsctp::DcSctpSocketHandoverState::OutgoingStream const* state
        );

        MCNAPI void Add(::dcsctp::DcSctpMessage message, ::dcsctp::RRSendQueue::MessageAttributes attributes);

#if defined(LL_PLAT_A)
        MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState::OutgoingStream& state) const;

        MCNAPI bool Discard(::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id);
#endif

        MCNAPI void HandleMessageExpired(::dcsctp::RRSendQueue::OutgoingStream::Item& item);

#if defined(LL_PLAT_A)
        MCNAPI bool IsConsistent() const;

        MCNAPI void Pause();
#endif

        MCNAPI void Reset();

#if defined(LL_PLAT_A)
        MCNAPI void Resume();

        MCNAPI bool has_partially_sent_message() const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OutgoingStream& operator=(OutgoingStream const&);
        OutgoingStream();
        OutgoingStream(OutgoingStream const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::dcsctp::RRSendQueue*                                     parent,
            ::dcsctp::StreamScheduler*                                 scheduler,
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>       stream_id,
            ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> priority,
            ::std::function<void()>                                    on_buffered_amount_low,
            ::dcsctp::DcSctpSocketHandoverState::OutgoingStream const* state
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
        MCNAPI ::std::optional<::dcsctp::SendQueue::DataToSend> $Produce(::webrtc::Timestamp now, uint64 max_size);

        MCNAPI uint64 $bytes_to_send_in_next_message() const;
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
    ::ll::UntypedStorage<8, 16>                                       mUnk5dd92f;
    ::ll::UntypedStorage<8, 8>                                        mUnkc69b50;
    ::ll::UntypedStorage<2, 2>                                        mUnkfbf774;
    ::ll::UntypedStorage<4, 4>                                        mUnkccfd8d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)>                    mUnk9ef7a6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(80, 64)> mUnka47684;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkecca36;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::dcsctp::SendQueue::DataToSend>
    Produce(::webrtc::Timestamp now, uint64 max_size) /*override*/;

    virtual bool Discard(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>        stream_id,
        ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id
    ) /*override*/;

    virtual void PrepareResetStream(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) /*override*/;

    virtual bool HasStreamsReadyToBeReset() const /*override*/;

    virtual ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> GetStreamsReadyToBeReset() /*override*/;

    virtual void CommitResetStreams() /*override*/;

    virtual void RollbackResetStreams() /*override*/;

    virtual void Reset() /*override*/;

    virtual uint64 buffered_amount(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const /*override*/;

    virtual uint64 total_buffered_amount() const /*override*/;

    virtual uint64 buffered_amount_low_threshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const
        /*override*/;

    virtual void SetBufferedAmountLowThreshold(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id,
        uint64                                               bytes
    ) /*override*/;

    virtual void EnableMessageInterleaving(bool enabled) /*override*/;

    virtual ~RRSendQueue() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RRSendQueue(
        ::std::string_view                                         log_prefix,
        ::dcsctp::DcSctpSocketCallbacks*                           callbacks,
        uint64                                                     mtu,
        ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> default_priority,
        uint64                                                     total_buffered_amount_low_threshold
    );

    MCNAPI void
    Add(::webrtc::Timestamp now, ::dcsctp::DcSctpMessage message, ::dcsctp::SendOptions const& send_options);

    MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

    MCNAPI ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const;

    MCNAPI ::dcsctp::RRSendQueue::OutgoingStream&
    GetOrCreateStreamInfo(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id);

    MCNAPI ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort>
    GetStreamPriority(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsConsistent() const;

    MCNAPI bool IsEmpty() const;
#endif

    MCNAPI void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);

    MCNAPI void SetStreamPriority(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>       stream_id,
        ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> priority
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RRSendQueue& operator=(RRSendQueue const&);
    RRSendQueue();
    RRSendQueue(RRSendQueue const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                                         log_prefix,
        ::dcsctp::DcSctpSocketCallbacks*                           callbacks,
        uint64                                                     mtu,
        ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> default_priority,
        uint64                                                     total_buffered_amount_low_threshold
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
    MCNAPI ::std::optional<::dcsctp::SendQueue::DataToSend> $Produce(::webrtc::Timestamp now, uint64 max_size);

    MCNAPI bool $Discard(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>        stream_id,
        ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id
    );

    MCNAPI void $PrepareResetStream(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id);

    MCNAPI bool $HasStreamsReadyToBeReset() const;

    MCNAPI ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> $GetStreamsReadyToBeReset();

    MCNAPI void $CommitResetStreams();

    MCNAPI void $RollbackResetStreams();

    MCNAPI void $Reset();

    MCNAPI uint64 $buffered_amount(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const;

    MCNAPI uint64 $total_buffered_amount() const;

    MCNAPI uint64 $buffered_amount_low_threshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const;

    MCNAPI void
    $SetBufferedAmountLowThreshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id, uint64 bytes);

    MCNAPI void $EnableMessageInterleaving(bool enabled);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
