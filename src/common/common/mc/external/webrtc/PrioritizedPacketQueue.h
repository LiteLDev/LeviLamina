#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacketMediaType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0, uint64 T1, typename T2> class InlinedVector; }
namespace webrtc { class DataSize; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct PacketQueueTTL; }
// clang-format on

namespace webrtc {

class PrioritizedPacketQueue {
public:
    // PrioritizedPacketQueue inner types declare
    // clang-format off
    class QueuedPacket;
    class StreamQueue;
    // clang-format on

    // PrioritizedPacketQueue inner types define
    class QueuedPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke89ea0;
        ::ll::UntypedStorage<8, 8> mUnk242a6c;
        ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnkb48d38, mUnkf5b506);
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~QueuedPacket();

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::DataSize PacketSize() const;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QueuedPacket& operator=(QueuedPacket const&);
        QueuedPacket();
        QueuedPacket(QueuedPacket const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class StreamQueue {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(200, 240)> mUnk3acf84;
        ::ll::UntypedStorage<8, 8>                       mUnk8355d1;
        ::ll::UntypedStorage<4, 4>                       mUnk65ae7f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit StreamQueue(::webrtc::Timestamp creation_time);

        MCNAPI ~StreamQueue();

        MCNAPI ::std::array<::std::deque<::webrtc::PrioritizedPacketQueue::QueuedPacket>, 5> DequeueAll();
#endif

        MCNAPI ::webrtc::PrioritizedPacketQueue::QueuedPacket DequeuePacket(int priority_level);

#if defined(LL_PLAT_A)
        MCNAPI bool EnqueuePacket(::webrtc::PrioritizedPacketQueue::QueuedPacket packet, int priority_level);

        MCNAPI bool HasPacketsAtPrio(int priority_level) const;

        MCNAPI bool IsEmpty() const;

        MCNAPI ::webrtc::Timestamp LastEnqueueTime() const;

        MCNAPI ::webrtc::Timestamp LeadingPacketEnqueueTime(int priority_level) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        StreamQueue(::webrtc::PrioritizedPacketQueue::StreamQueue const&) = default;

        StreamQueue(::webrtc::PrioritizedPacketQueue::StreamQueue&&) = default;

#if !defined(LL_PLAT_A)
        explicit StreamQueue(::webrtc::Timestamp creation_time);
#endif

        ::webrtc::PrioritizedPacketQueue::StreamQueue&
        operator=(::webrtc::PrioritizedPacketQueue::StreamQueue const&) = default;

        ::webrtc::PrioritizedPacketQueue::StreamQueue&
        operator=(::webrtc::PrioritizedPacketQueue::StreamQueue&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamQueue();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::Timestamp creation_time);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnk3309b2;
    ::ll::UntypedStorage<8, 48>                      mUnk5c9307;
    ::ll::UntypedStorage<8, 8>                       mUnk652c1f;
    ::ll::UntypedStorage<8, 8>                       mUnkc5ef6c;
    ::ll::UntypedStorage<4, 4>                       mUnk172f62;
    ::ll::UntypedStorage<4, 20>                      mUnk6e87e7;
    ::ll::UntypedStorage<8, 8>                       mUnk5c8ae6;
    ::ll::UntypedStorage<8, 8>                       mUnk1931a6;
    ::ll::UntypedStorage<1, 1>                       mUnkd68fd2;
    ::ll::UntypedStorage<8, 8>                       mUnk67ae4a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnk1c5e86;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(200, 240)> mUnka31f5f;
    ::ll::UntypedStorage<4, 4>                       mUnk832920;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk477510;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PrioritizedPacketQueue(
        ::webrtc::Timestamp      creation_time,
        bool                     prioritize_audio_retransmission,
        ::webrtc::PacketQueueTTL packet_queue_ttl
    );

    MCNAPI ~PrioritizedPacketQueue();

    MCNAPI ::webrtc::TimeDelta AverageQueueTime() const;

    MCNAPI void DequeuePacketInternal(::webrtc::PrioritizedPacketQueue::QueuedPacket& packet);

    MCNAPI bool Empty() const;

    MCNAPI bool HasKeyframePackets(uint ssrc) const;

    MCNAPI ::webrtc::Timestamp LeadingPacketEnqueueTime(::webrtc::RtpPacketMediaType type) const;

    MCNAPI ::webrtc::Timestamp LeadingPacketEnqueueTimeForRetransmission() const;

    MCNAPI void MaybeUpdateTopPrioLevel();

    MCNAPI ::webrtc::Timestamp OldestEnqueueTime() const;

    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> Pop();

    MCNAPI void PurgeOldPacketsAtPriorityLevel(int prio_level, ::webrtc::Timestamp now);

    MCNAPI void Push(::webrtc::Timestamp enqueue_time, ::std::unique_ptr<::webrtc::RtpPacketToSend> packet);

    MCNAPI void RemovePacketsForSsrc(uint ssrc);

    MCNAPI void SetPauseState(bool paused, ::webrtc::Timestamp now);

    MCNAPI int SizeInPackets() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::array<int, 5> const& SizeInPacketsPerRtpPacketMediaType() const;
#endif

    MCNAPI ::webrtc::DataSize SizeInPayloadBytes() const;

    MCNAPI void UpdateAverageQueueTime(::webrtc::Timestamp now);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrioritizedPacketQueue(::webrtc::PrioritizedPacketQueue const&) = default;

    ::webrtc::PrioritizedPacketQueue& operator=(::webrtc::PrioritizedPacketQueue const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrioritizedPacketQueue();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::absl::InlinedVector<::webrtc::TimeDelta, 5, ::std::allocator<::webrtc::TimeDelta>>
    ToTtlPerPrio(::webrtc::PacketQueueTTL packet_queue_ttl);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Timestamp      creation_time,
        bool                     prioritize_audio_retransmission,
        ::webrtc::PacketQueueTTL packet_queue_ttl
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
