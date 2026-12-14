#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#include "mc/external/webrtc/RtpPacketMediaType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Clock; }
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct PacedPacketInfo; }
namespace webrtc { struct ProbeClusterConfig; }
// clang-format on

namespace webrtc {

class PacingController {
public:
    // PacingController inner types declare
    // clang-format off
    struct Configuration;
    class PacketSender;
    // clang-format on

    // PacingController inner types define
    struct Configuration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk703ea9;
        ::ll::UntypedStorage<8, 8>  mUnkca4475;
        ::ll::UntypedStorage<1, 1>  mUnkec1792;
        ::ll::UntypedStorage<1, 1>  mUnkb121b9;
        ::ll::UntypedStorage<8, 24> mUnkd0ddb7;
        ::ll::UntypedStorage<8, 8>  mUnkf31a55;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Configuration& operator=(Configuration const&);
        Configuration();
#endif
        // NOLINTEND
    };

    class PacketSender {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~PacketSender() = default;

        virtual void SendPacket(
            ::std::unique_ptr<::webrtc::RtpPacketToSend> packet,
            ::webrtc::PacedPacketInfo const&             cluster_info
        ) = 0;

        virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> FetchFec() = 0;

        virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>>
        GeneratePadding(::webrtc::DataSize size) = 0;

        virtual void OnBatchComplete();

        virtual void OnAbortedRetransmissions(uint ssrc, ::webrtc::ArrayView<ushort const> sequence_numbers);

        virtual ::std::optional<uint> GetRtxSsrcForMedia(uint ssrc) const;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnkd93088;
    ::ll::UntypedStorage<8, 8>                       mUnk9aab97;
    ::ll::UntypedStorage<1, 1>                       mUnk1f6b2d;
    ::ll::UntypedStorage<1, 1>                       mUnk7939ad;
    ::ll::UntypedStorage<1, 1>                       mUnkec2099;
    ::ll::UntypedStorage<1, 1>                       mUnk234760;
    ::ll::UntypedStorage<1, 1>                       mUnk439263;
    ::ll::UntypedStorage<1, 1>                       mUnk91a67a;
    ::ll::UntypedStorage<8, 8>                       mUnkb1d07b;
    ::ll::UntypedStorage<8, 8>                       mUnk526d56;
    ::ll::UntypedStorage<8, 8>                       mUnkac51ac;
    ::ll::UntypedStorage<8, 8>                       mUnk3c7423;
    ::ll::UntypedStorage<1, 1>                       mUnk2309ca;
    ::ll::UntypedStorage<8, 8>                       mUnk84e469;
    ::ll::UntypedStorage<8, 8>                       mUnkabb26e;
    ::ll::UntypedStorage<8, 8>                       mUnk9d459b;
    ::ll::UntypedStorage<8, 8>                       mUnkb22b93;
    ::ll::UntypedStorage<8, 8>                       mUnk3891ca;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 216)> mUnkec9b3f;
    ::ll::UntypedStorage<1, 1>                       mUnk7216c2;
    ::ll::UntypedStorage<8, 8>                       mUnkc9e66e;
    ::ll::UntypedStorage<8, 8>                       mUnk3c4b66;
    ::ll::UntypedStorage<8, 16>                      mUnk2e8a97;
    ::ll::UntypedStorage<1, 1>                       mUnk6871fb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(416, 440)> mUnke3bbb5;
    ::ll::UntypedStorage<1, 1>                       mUnkc62527;
    ::ll::UntypedStorage<8, 8>                       mUnkf4b9b5;
    ::ll::UntypedStorage<1, 1>                       mUnkae566f;
    ::ll::UntypedStorage<1, 1>                       mUnk5f373f;
    ::ll::UntypedStorage<4, 4>                       mUnk29cc0a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacingController(
        ::webrtc::Clock*                          clock,
        ::webrtc::PacingController::PacketSender* packet_sender,
        ::webrtc::FieldTrialsView const&          field_trials,
        ::webrtc::PacingController::Configuration configuration
    );

    MCNAPI ~PacingController();

    MCNAPI void CreateProbeClusters(::webrtc::ArrayView<::webrtc::ProbeClusterConfig const> probe_cluster_configs);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataSize CurrentBufferLevel() const;
#endif

    MCNAPI ::webrtc::Timestamp CurrentTime() const;

    MCNAPI void EnqueuePacket(::std::unique_ptr<::webrtc::RtpPacketToSend> packet);

    MCNAPI ::webrtc::TimeDelta ExpectedQueueTime() const;

    MCNAPI ::std::optional<::webrtc::Timestamp> FirstSentPacketTime() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::RtpPacketToSend> GetPendingPacket(
        ::webrtc::PacedPacketInfo const& pacing_info,
        ::webrtc::Timestamp              target_send_time,
        ::webrtc::Timestamp              now
    );

    MCNAPI bool IsPaused() const;
#endif

    MCNAPI bool IsProbing() const;

    MCNAPI void MaybeUpdateMediaRateDueToLongQueue(::webrtc::Timestamp now);

    MCNAPI ::webrtc::Timestamp NextSendTime() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Timestamp NextUnpacedSendTime() const;
#endif

    MCNAPI ::webrtc::Timestamp OldestPacketEnqueueTime() const;

    MCNAPI void OnPacketSent(
        ::webrtc::RtpPacketMediaType packet_type,
        ::webrtc::DataSize           packet_size,
        ::webrtc::Timestamp          send_time
    );

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataSize
    PaddingToAdd(::webrtc::DataSize recommended_probe_size, ::webrtc::DataSize data_sent) const;
#endif

    MCNAPI void Pause();

    MCNAPI void ProcessPackets();

    MCNAPI ::webrtc::DataSize QueueSizeData() const;

    MCNAPI uint64 QueueSizePackets() const;

    MCNAPI void RemovePacketsForSsrc(uint ssrc);

    MCNAPI void Resume();

    MCNAPI void SetAccountForAudioPackets(bool account_for_audio);

    MCNAPI void SetAllowProbeWithoutMediaPacket(bool allow);

#if defined(LL_PLAT_A)
    MCNAPI void SetCircuitBreakerThreshold(int num_iterations);
#endif

    MCNAPI void SetCongested(bool congested);

    MCNAPI void SetIncludeOverhead();

    MCNAPI void SetPacingRates(::webrtc::DataRate pacing_rate, ::webrtc::DataRate padding_rate);

#if defined(LL_PLAT_A)
    MCNAPI void SetProbingEnabled(bool enabled);
#endif

    MCNAPI void SetQueueTimeLimit(::webrtc::TimeDelta limit);

    MCNAPI void SetSendBurstInterval(::webrtc::TimeDelta burst_interval);

    MCNAPI void SetTransportOverhead(::webrtc::DataSize overhead_per_packet);

#if defined(LL_PLAT_A)
    MCNAPI bool ShouldSendKeepalive(::webrtc::Timestamp now) const;

    MCNAPI ::std::array<int, 5> const& SizeInPacketsPerRtpPacketMediaType() const;
#endif

    MCNAPI void UpdateBudgetWithElapsedTime(::webrtc::TimeDelta delta);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateBudgetWithSentData(::webrtc::DataSize size);
#endif

    MCNAPI void UpdatePaddingBudgetWithSentData(::webrtc::DataSize size);

    MCNAPI ::webrtc::TimeDelta UpdateTimeAndGetElapsed(::webrtc::Timestamp now);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacingController& operator=(PacingController const&);
    PacingController();
    PacingController(PacingController const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::webrtc::TimeDelta const& kMaxEarlyProbeProcessing();

    MCNAPI static ::webrtc::TimeDelta const& kMaxPaddingReplayDuration();

    MCNAPI static ::webrtc::TimeDelta const& kMinSleepTime();

    MCNAPI static ::webrtc::TimeDelta const& kPausedProcessInterval();

    MCNAPI static ::webrtc::TimeDelta const& kTargetPaddingDuration();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Clock*                          clock,
        ::webrtc::PacingController::PacketSender* packet_sender,
        ::webrtc::FieldTrialsView const&          field_trials,
        ::webrtc::PacingController::Configuration configuration
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
