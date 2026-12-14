#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/IAudioDecoder.h"

// auto generated forward declare list
// clang-format off
namespace Audio { class AudioFrameBuffer; }
namespace Audio { class OnlineAudioInitializationData; }
namespace Audio { class OnlineStreamedAudioBuffer; }
namespace Audio { struct EncodedByteOffset; }
namespace Audio { struct PcmFramePosition; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Audio {

class VorbisAudioDecoder : public ::Audio::IAudioDecoder {
public:
    // VorbisAudioDecoder inner types declare
    // clang-format off
    struct InputBuffer;
    struct LeftoverBuffer;
    // clang-format on

    // VorbisAudioDecoder inner types define
    struct InputBuffer {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkf3eca4;
        ::ll::UntypedStorage<8, 8>  mUnka99366;
        ::ll::UntypedStorage<8, 8>  mUnkb8c249;
        ::ll::UntypedStorage<8, 8>  mUnkddc20e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::gsl::span<uchar> prepareWrite(uint64 chunkSize);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        InputBuffer& operator=(InputBuffer const&);
        InputBuffer();
#endif
        // NOLINTEND
    };

    struct LeftoverBuffer {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk9565bd;
        ::ll::UntypedStorage<8, 8>  mUnk339c98;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LeftoverBuffer& operator=(LeftoverBuffer const&);
        LeftoverBuffer();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd442d0;
    ::ll::UntypedStorage<8, 24> mUnke6e73d;
    ::ll::UntypedStorage<8, 8>  mUnk76e5e8;
    ::ll::UntypedStorage<1, 1>  mUnka95246;
    ::ll::UntypedStorage<4, 4>  mUnk9991b1;
    ::ll::UntypedStorage<8, 8>  mUnkfae57c;
    ::ll::UntypedStorage<8, 16> mUnk2d3b8d;
    ::ll::UntypedStorage<1, 1>  mUnkaf87d7;
    ::ll::UntypedStorage<8, 48> mUnkffd896;
    ::ll::UntypedStorage<8, 32> mUnkb9bde8;
    ::ll::UntypedStorage<8, 8>  mUnk4e5e98;
    ::ll::UntypedStorage<8, 8>  mUnk434370;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~VorbisAudioDecoder() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~VorbisAudioDecoder() /*override*/;
#endif

    virtual ::Bedrock::Result<void> initialize() /*override*/;

    virtual ::Bedrock::Result<::gsl::span<float>> decodeInto(::Audio::AudioFrameBuffer& outputBuffer) /*override*/;

    virtual ::Bedrock::Result<void> repositionCompressedInput(
        ::Audio::EncodedByteOffset encodedByteOffset,
        ::Audio::PcmFramePosition  pcmFramePosition
    ) /*override*/;

    virtual uchar getChannels() const /*override*/;

    virtual int getSampleRate() const /*override*/;

    virtual int64 getCurrentFramePosition() const /*override*/;

    virtual void setTotalSamples(uint64 totalSamples) /*override*/;

    virtual ::std::optional<uint64> getTotalSamples() const /*override*/;

    virtual bool isFinished() const /*override*/;

    virtual uint64 getFileReadPosition() const /*override*/;

    virtual uint64 getSafeConsumePosition() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI VorbisAudioDecoder(
        ::gsl::not_null<::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>> audioBuffer,
        ::Audio::OnlineAudioInitializationData                                 initializationData,
        uint64                                                                 inputChunkSize,
        uint64                                                                 initialHeaderReadSize
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _feedDecoder();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VorbisAudioDecoder(::Audio::VorbisAudioDecoder const&) = default;

#if defined(LL_PLAT_S)
    VorbisAudioDecoder(
        ::gsl::not_null<::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>> audioBuffer,
        ::Audio::OnlineAudioInitializationData                                 initializationData,
        uint64                                                                 inputChunkSize,
        uint64                                                                 initialHeaderReadSize
    );
#endif

    VorbisAudioDecoder(::gsl::not_null<::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>>, uint64, uint64);

    ::Audio::VorbisAudioDecoder& operator=(::Audio::VorbisAudioDecoder const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VorbisAudioDecoder();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::Audio::OnlineStreamedAudioBuffer>> audioBuffer,
        ::Audio::OnlineAudioInitializationData                                 initializationData,
        uint64                                                                 inputChunkSize,
        uint64                                                                 initialHeaderReadSize
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<void> $initialize();

    MCNAPI ::Bedrock::Result<::gsl::span<float>> $decodeInto(::Audio::AudioFrameBuffer& outputBuffer);

    MCNAPI ::Bedrock::Result<void> $repositionCompressedInput(
        ::Audio::EncodedByteOffset encodedByteOffset,
        ::Audio::PcmFramePosition  pcmFramePosition
    );

    MCNAPI uchar $getChannels() const;

    MCNAPI int $getSampleRate() const;

    MCNAPI int64 $getCurrentFramePosition() const;

    MCNAPI void $setTotalSamples(uint64 totalSamples);

    MCNAPI ::std::optional<uint64> $getTotalSamples() const;

    MCNAPI bool $isFinished() const;

    MCNAPI uint64 $getFileReadPosition() const;

    MCNAPI uint64 $getSafeConsumePosition() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Audio
