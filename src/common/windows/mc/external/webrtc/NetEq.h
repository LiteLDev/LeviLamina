#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioFrame; }
namespace webrtc { class RtpPacketInfo; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct NetEqLifetimeStatistics; }
namespace webrtc { struct NetEqNetworkStatistics; }
namespace webrtc { struct NetEqOperationsAndState; }
namespace webrtc { struct RTPHeader; }
namespace webrtc { struct SdpAudioFormat; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class NetEq {
public:
    // NetEq inner types declare
    // clang-format off
    struct Config;
    struct DecoderFormat;
    // clang-format on

    // NetEq inner types define
    enum class Mode : int {
        kNormal                    = 0,
        kExpand                    = 1,
        kMerge                     = 2,
        kAccelerateSuccess         = 3,
        kAccelerateLowEnergy       = 4,
        kAccelerateFail            = 5,
        kPreemptiveExpandSuccess   = 6,
        kPreemptiveExpandLowEnergy = 7,
        kPreemptiveExpandFail      = 8,
        kRfc3389Cng                = 9,
        kCodecInternalCng          = 10,
        kCodecPlc                  = 11,
        kDtmf                      = 12,
        kError                     = 13,
        kUndefined                 = 14,
    };

    enum class Operation : int {
        kNormal             = 0,
        kMerge              = 1,
        kExpand             = 2,
        kAccelerate         = 3,
        kFastAccelerate     = 4,
        kPreemptiveExpand   = 5,
        kRfc3389Cng         = 6,
        kRfc3389CngNoPacket = 7,
        kCodecInternalCng   = 8,
        kDtmf               = 9,
        kUndefined          = 10,
    };

    enum class ReturnCodes : int {
        kOK   = 0,
        kFail = -1,
    };

    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkcdf926;
        ::ll::UntypedStorage<8, 8>  mUnk691870;
        ::ll::UntypedStorage<4, 4>  mUnk634852;
        ::ll::UntypedStorage<4, 4>  mUnkac0aee;
        ::ll::UntypedStorage<1, 1>  mUnk19fd7b;
        ::ll::UntypedStorage<1, 1>  mUnk322ecb;
        ::ll::UntypedStorage<1, 1>  mUnkc289c8;
        ::ll::UntypedStorage<8, 16> mUnk605d20;
        ::ll::UntypedStorage<1, 1>  mUnkf8cecb;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        Config(::webrtc::NetEq::Config const&) = default;

        Config(::webrtc::NetEq::Config&&) = default;

        ~Config() = default;

        ::webrtc::NetEq::Config& operator=(::webrtc::NetEq::Config const&) = default;

        ::webrtc::NetEq::Config& operator=(::webrtc::NetEq::Config&&) = default;
        // NOLINTEND
    };

    struct DecoderFormat {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk84dfd4;
        ::ll::UntypedStorage<4, 4>  mUnkdae8d4;
        ::ll::UntypedStorage<4, 4>  mUnkd9dd30;
        ::ll::UntypedStorage<8, 64> mUnk1fa958;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DecoderFormat& operator=(DecoderFormat const&);
        DecoderFormat();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetEq() = default;

    virtual int InsertPacket(::webrtc::RTPHeader const&, ::webrtc::ArrayView<uchar const>);

    virtual int InsertPacket(::webrtc::RTPHeader const&, ::webrtc::ArrayView<uchar const>, ::webrtc::Timestamp);

    virtual int
    InsertPacket(::webrtc::RTPHeader const&, ::webrtc::ArrayView<uchar const>, ::webrtc::RtpPacketInfo const&);

    virtual void InsertEmptyPacket(::webrtc::RTPHeader const&) = 0;

    virtual int GetAudio(::webrtc::AudioFrame*, bool*, int*, ::std::optional<::webrtc::NetEq::Operation>) = 0;

    virtual void SetCodecs(::std::map<int, ::webrtc::SdpAudioFormat> const&) = 0;

    virtual bool RegisterPayloadType(int, ::webrtc::SdpAudioFormat const&) = 0;

    virtual bool CreateDecoder(int);

    virtual int RemovePayloadType(uchar) = 0;

    virtual void RemoveAllPayloadTypes() = 0;

    virtual bool SetMinimumDelay(int) = 0;

    virtual bool SetMaximumDelay(int) = 0;

    virtual bool SetBaseMinimumDelayMs(int) = 0;

    virtual int GetBaseMinimumDelayMs() const = 0;

    virtual int TargetDelayMs() const = 0;

    virtual int FilteredCurrentDelayMs() const = 0;

    virtual int NetworkStatistics(::webrtc::NetEqNetworkStatistics*) = 0;

    virtual ::webrtc::NetEqNetworkStatistics CurrentNetworkStatistics() const = 0;

    virtual ::webrtc::NetEqLifetimeStatistics GetLifetimeStatistics() const = 0;

    virtual ::webrtc::NetEqOperationsAndState GetOperationsAndState() const = 0;

    virtual ::std::optional<uint> GetPlayoutTimestamp() const = 0;

    virtual int last_output_sample_rate_hz() const = 0;

    virtual ::std::optional<::webrtc::NetEq::DecoderFormat> GetDecoderFormat(int) const;

    virtual ::std::optional<::webrtc::NetEq::DecoderFormat> GetCurrentDecoderFormat() const;

    virtual void FlushBuffers() = 0;

    virtual void EnableNack(uint64) = 0;

    virtual void DisableNack() = 0;

    virtual ::std::vector<ushort> GetNackList(int64) const = 0;

    virtual int SyncBufferSizeMs() const = 0;
    // NOLINTEND
};

} // namespace webrtc
