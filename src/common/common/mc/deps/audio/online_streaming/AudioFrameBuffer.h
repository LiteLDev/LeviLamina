#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
// clang-format on

namespace Audio {

class AudioFrameBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnk76fdc7, mUnkc73320);
    ::ll::UntypedStorage<1, 1>  mUnk2b0877;
    ::ll::UntypedStorage<8, 8>  mUnk1aadea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uchar channels() const;

    MCNAPI ::gsl::span<float> filledSpan(uint64 framesWritten) const;

    MCNAPI uint64 maxFrames() const;

    MCNAPI ::gsl::span<float> samples() const;

    MCNAPI ::Audio::AudioFrameBuffer subframesFrom(uint64 startFrame) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioFrameBuffer(::gsl::span<float>, uchar, uint64);
#endif

#if defined(LL_PLAT_A)
    AudioFrameBuffer(::gsl::span<float>, uchar, uint64);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioFrameBuffer& operator=(AudioFrameBuffer const&);
    AudioFrameBuffer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::Bedrock::Result<::Audio::AudioFrameBuffer>
    create(::gsl::span<float> samples, uchar channels, uint64 maxFrames);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::Result<::Audio::AudioFrameBuffer>
    create(::gsl::span<float> samples, uchar channels, uint64 maxFrames);
#endif
    // NOLINTEND
};

} // namespace Audio
