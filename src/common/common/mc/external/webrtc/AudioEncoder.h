#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class TimeDelta; }
namespace webrtc { struct ANAStats; }
namespace webrtc { struct BitrateAllocationUpdate; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
// clang-format on

namespace webrtc {

class AudioEncoder {
public:
    // AudioEncoder inner types declare
    // clang-format off
    struct EncodedInfoLeaf;
    struct EncodedInfo;
    // clang-format on

    // AudioEncoder inner types define
    enum class Application : int {
        KSpeech = 0,
        KAudio  = 1,
    };

    enum class CodecType : int {
        KOther                    = 0,
        KOpus                     = 1,
        KIsac                     = 2,
        KPcmA                     = 3,
        KPcmU                     = 4,
        KG722                     = 5,
        KMaxLoggedAudioCodecTypes = 6,
    };

    struct EncodedInfoLeaf {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk513c37;
        ::ll::UntypedStorage<4, 4> mUnka63903;
        ::ll::UntypedStorage<4, 4> mUnkb483db;
        ::ll::UntypedStorage<1, 1> mUnk77e34c;
        ::ll::UntypedStorage<1, 1> mUnk9eb05e;
        ::ll::UntypedStorage<4, 4> mUnk8e1676;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EncodedInfoLeaf& operator=(EncodedInfoLeaf const&);
        EncodedInfoLeaf();
#endif
        // NOLINTEND
    };

    struct EncodedInfo : public ::webrtc::AudioEncoder::EncodedInfoLeaf {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk6b7d04;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI EncodedInfo();

        MCNAPI EncodedInfo(::webrtc::AudioEncoder::EncodedInfo const&);

        MCNAPI EncodedInfo(::webrtc::AudioEncoder::EncodedInfo&&);

        MCNAPI ~EncodedInfo();

        MCNAPI ::webrtc::AudioEncoder::EncodedInfo& operator=(::webrtc::AudioEncoder::EncodedInfo const&);

        MCNAPI ::webrtc::AudioEncoder::EncodedInfo& operator=(::webrtc::AudioEncoder::EncodedInfo&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EncodedInfo() = default;

        EncodedInfo(::webrtc::AudioEncoder::EncodedInfo const&) = default;

        EncodedInfo(::webrtc::AudioEncoder::EncodedInfo&&) = default;

        ~EncodedInfo() = default;

        ::webrtc::AudioEncoder::EncodedInfo& operator=(::webrtc::AudioEncoder::EncodedInfo const&) = default;

        ::webrtc::AudioEncoder::EncodedInfo& operator=(::webrtc::AudioEncoder::EncodedInfo&&) = default;
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::webrtc::AudioEncoder::EncodedInfo const&);

        MCNAPI void* $constructor(::webrtc::AudioEncoder::EncodedInfo&&);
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
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AudioEncoder() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~AudioEncoder();
#endif

    virtual int SampleRateHz() const = 0;

    virtual uint64 NumChannels() const = 0;

    virtual int RtpTimestampRateHz() const;

    virtual uint64 Num10MsFramesInNextPacket() const = 0;

    virtual uint64 Max10MsFramesInAPacket() const = 0;

    virtual int GetTargetBitrate() const = 0;

    virtual void Reset() = 0;

    virtual bool SetFec(bool enable);

    virtual bool SetDtx(bool enable);

    virtual bool GetDtx() const;

    virtual bool SetApplication(::webrtc::AudioEncoder::Application);

    virtual void SetMaxPlaybackRate(int);

    virtual void SetTargetBitrate(int);

    virtual ::webrtc::ArrayView<::std::unique_ptr<::webrtc::AudioEncoder>> ReclaimContainedEncoders();

    virtual bool EnableAudioNetworkAdaptor(::std::string_view);

    virtual void DisableAudioNetworkAdaptor();

    virtual void OnReceivedUplinkPacketLossFraction(float);

    virtual void OnReceivedUplinkRecoverablePacketLossFraction(float);

    virtual void OnReceivedTargetAudioBitrate(int target_audio_bitrate_bps);

    virtual void OnReceivedUplinkBandwidth(int, ::std::optional<int64>);

    virtual void OnReceivedUplinkAllocation(::webrtc::BitrateAllocationUpdate update);

    virtual void OnReceivedRtt(int);

    virtual void OnReceivedOverhead(uint64);

    virtual void SetReceiverFrameLengthRange(int, int);

    virtual ::webrtc::ANAStats GetANAStats() const;

    virtual ::std::optional<::std::pair<::webrtc::TimeDelta, ::webrtc::TimeDelta>> GetFrameLengthRange() const = 0;

    virtual ::std::optional<::std::pair<::webrtc::DataRate, ::webrtc::DataRate>> GetBitrateRange() const;

    virtual ::webrtc::AudioEncoder::EncodedInfo
    EncodeImpl(uint, ::webrtc::ArrayView<short const>, ::webrtc::BufferT<uchar, 0>*) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::AudioEncoder::EncodedInfo
    Encode(uint rtp_timestamp, ::webrtc::ArrayView<short const> audio, ::webrtc::BufferT<uchar, 0>* encoded);
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI int $RtpTimestampRateHz() const;

    MCNAPI bool $SetFec(bool enable);

    MCNAPI bool $SetDtx(bool enable);

    MCNAPI bool $GetDtx() const;

    MCNAPI bool $SetApplication(::webrtc::AudioEncoder::Application);

    MCNAPI void $SetMaxPlaybackRate(int);

    MCNAPI void $SetTargetBitrate(int);

    MCNAPI ::webrtc::ArrayView<::std::unique_ptr<::webrtc::AudioEncoder>> $ReclaimContainedEncoders();

    MCNAPI bool $EnableAudioNetworkAdaptor(::std::string_view);

    MCNAPI void $DisableAudioNetworkAdaptor();

    MCNAPI void $OnReceivedUplinkPacketLossFraction(float);

    MCNAPI void $OnReceivedUplinkRecoverablePacketLossFraction(float);

    MCNAPI void $OnReceivedTargetAudioBitrate(int target_audio_bitrate_bps);

    MCNAPI void $OnReceivedUplinkBandwidth(int, ::std::optional<int64>);

    MCNAPI void $OnReceivedUplinkAllocation(::webrtc::BitrateAllocationUpdate update);

    MCNAPI void $OnReceivedRtt(int);

    MCNAPI void $OnReceivedOverhead(uint64);

    MCNAPI void $SetReceiverFrameLengthRange(int, int);

    MCNAPI ::webrtc::ANAStats $GetANAStats() const;

    MCNAPI ::std::optional<::std::pair<::webrtc::DataRate, ::webrtc::DataRate>> $GetBitrateRange() const;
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
