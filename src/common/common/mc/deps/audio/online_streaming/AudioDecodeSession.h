#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/AudioDecodeRecoveryMode.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Audio { class AudioFrameBuffer; }
#endif
namespace Audio { class IAudioDecoder; }
namespace Audio { struct AudioDecodePosition; }
#if !defined(LL_PLAT_S)
namespace Audio { struct PcmFramePosition; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

namespace Audio {

class AudioDecodeSession {
public:
    // AudioDecodeSession inner types declare
    // clang-format off
    struct AudioDecodeDiscardResult;
    struct AudioDecodeRuntimePositionState;
    // clang-format on

    // AudioDecodeSession inner types define
    struct AudioDecodeDiscardResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk433c01;
        ::ll::UntypedStorage<8, 8> mUnk1a580d;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AudioDecodeDiscardResult& operator=(AudioDecodeDiscardResult const&);
        AudioDecodeDiscardResult();
#endif
        // NOLINTEND
    };

    struct AudioDecodeRuntimePositionState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk194c83;
        ::ll::UntypedStorage<8, 8>  mUnk5a6d0d;
        ::ll::UntypedStorage<1, 1>  mUnk62fda7;
        ::ll::UntypedStorage<8, 8>  mUnkf6f7c3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AudioDecodeRuntimePositionState& operator=(AudioDecodeRuntimePositionState const&);
        AudioDecodeRuntimePositionState();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk1a4af9;
    ::ll::UntypedStorage<4, 4>  mUnkf25314;
    ::ll::UntypedStorage<8, 8>  mUnk36df2d;
    ::ll::UntypedStorage<1, 1>  mUnkaad55e;
    ::ll::UntypedStorage<8, 8>  mUnk7ab78f;
    ::ll::UntypedStorage<8, 8>  mUnkda0838;
    ::ll::UntypedStorage<1, 1>  mUnk928e5f;
    ::ll::UntypedStorage<4, 4>  mUnk2df1c4;
    ::ll::UntypedStorage<8, 8>  mUnkef6994;
    ::ll::UntypedStorage<8, 8>  mUnk916b59;
    ::ll::UntypedStorage<8, 16> mUnk24f0f9;
    ::ll::UntypedStorage<1, 1>  mUnk5e26b8;
    ::ll::UntypedStorage<8, 48> mUnk3dc32e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI uint64 _decodeNormally(::Audio::AudioFrameBuffer& outputBuffer);

    MCNAPI ::Bedrock::Result<::Audio::AudioDecodeSession::AudioDecodeDiscardResult>
    _discardToPosition(::Audio::PcmFramePosition targetFrame, uint64 maxFramesToDiscard);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<::gsl::span<float>> fillPcm(::Audio::AudioFrameBuffer& outputBuffer);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<::gsl::span<float>>
    fillPcm(::Audio::AudioFrameBuffer& outputBuffer, ::std::chrono::steady_clock::time_point now);
#endif

#if defined(LL_PLAT_A)
    MCNAPI uchar getChannels() const;

    MCNAPI int64 getCurrentFramePosition() const;

    MCNAPI uint64 getFileReadPosition() const;

    MCNAPI uint getGapCount() const;

    MCNAPI ::Audio::AudioDecodeRecoveryMode getRecoveryMode() const;

    MCNAPI uint64 getSafeConsumePosition() const;

    MCNAPI int getSampleRate() const;

    MCNAPI float getTotalGapDurationSeconds() const;

    MCNAPI ::std::optional<uint64> getTotalSamples() const;

    MCNAPI bool isFinished() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioDecodeSession(::Audio::AudioDecodeSession const&) = default;

    AudioDecodeSession(::std::unique_ptr<::Audio::IAudioDecoder>, ::Audio::AudioDecodeRecoveryMode);

    AudioDecodeSession(
        ::std::unique_ptr<::Audio::IAudioDecoder>,
        ::Audio::AudioDecodePosition,
        ::Audio::AudioDecodeRecoveryMode
    );

    ~AudioDecodeSession() = default;

    ::Audio::AudioDecodeSession& operator=(::Audio::AudioDecodeSession const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioDecodeSession();
    // NOLINTEND
};

} // namespace Audio
