#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class OutgoingMessageIdTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { struct Data; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class SendQueue {
public:
    // SendQueue inner types declare
    // clang-format off
    struct DataToSend;
    // clang-format on

    // SendQueue inner types define
    struct DataToSend {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkcfa3fa;
        ::ll::UntypedStorage<8, 48> mUnkf2c33d;
        ::ll::UntypedStorage<2, 2>  mUnk75453d;
        ::ll::UntypedStorage<8, 8>  mUnk3f34e9;
        ::ll::UntypedStorage<8, 8>  mUnk347f63;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI DataToSend(::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id, ::dcsctp::Data data);

        MCNAPI ~DataToSend();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        DataToSend(::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id, ::dcsctp::Data data);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DataToSend& operator=(DataToSend const&);
        DataToSend();
        DataToSend(DataToSend const&);
#endif

#if defined(LL_PLAT_A)
        DataToSend& operator=(DataToSend const&);
        DataToSend();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void*
        $constructor(::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id, ::dcsctp::Data data);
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

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SendQueue() = default;

    virtual ::std::optional<::dcsctp::SendQueue::DataToSend> Produce(::webrtc::Timestamp now, uint64 max_size) = 0;

    virtual bool Discard(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>        stream_id,
        ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id
    ) = 0;

    virtual void PrepareResetStream(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) = 0;

    virtual bool HasStreamsReadyToBeReset() const = 0;

    virtual ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> GetStreamsReadyToBeReset() = 0;

    virtual void CommitResetStreams() = 0;

    virtual void RollbackResetStreams() = 0;

    virtual void Reset() = 0;

    virtual uint64 buffered_amount(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const = 0;

    virtual uint64 total_buffered_amount() const = 0;

    virtual uint64
    buffered_amount_low_threshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const = 0;

    virtual void
    SetBufferedAmountLowThreshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id, uint64 bytes) = 0;

    virtual void EnableMessageInterleaving(bool enabled) = 0;
    // NOLINTEND
};

} // namespace dcsctp
