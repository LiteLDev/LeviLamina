#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FrameInstrumentationData; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

class CorruptionDetectionMessage {
public:
    // CorruptionDetectionMessage inner types declare
    // clang-format off
    class Builder;
    // clang-format on

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnk6b4d2c;
    ::ll::UntypedStorage<1, 1>   mUnkd960f7;
    ::ll::UntypedStorage<8, 8>   mUnkd7ba7a;
    ::ll::UntypedStorage<4, 4>   mUnkd115b8;
    ::ll::UntypedStorage<4, 4>   mUnk459d60;
    ::ll::UntypedStorage<8, 112> mUnkd44ede;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CorruptionDetectionMessage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CorruptionDetectionMessage() = default;

    CorruptionDetectionMessage(::webrtc::CorruptionDetectionMessage const&) = default;

#if defined(LL_PLAT_A)
    ~CorruptionDetectionMessage() = default;
#endif

    ::webrtc::CorruptionDetectionMessage& operator=(::webrtc::CorruptionDetectionMessage const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::CorruptionDetectionMessage
    FromFrameInstrumentationData(::webrtc::FrameInstrumentationData const& frame_instrumentation);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

class CorruptionDetectionMessage::Builder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 136> mUnk901fa5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Builder();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::webrtc::CorruptionDetectionMessage> Build();

    MCNAPI ::webrtc::CorruptionDetectionMessage::Builder& WithChromaErrorThreshold(int chroma_error_threshold);

    MCNAPI ::webrtc::CorruptionDetectionMessage::Builder&
    WithInterpretSequenceIndexAsMostSignificantBits(bool interpret_sequence_index_as_most_significant_bits);

    MCNAPI ::webrtc::CorruptionDetectionMessage::Builder& WithLumaErrorThreshold(int luma_error_threshold);

    MCNAPI ::webrtc::CorruptionDetectionMessage::Builder&
    WithSampleValues(::webrtc::ArrayView<double const> const& sample_values);

    MCNAPI ::webrtc::CorruptionDetectionMessage::Builder& WithSequenceIndex(int sequence_index);

    MCNAPI ::webrtc::CorruptionDetectionMessage::Builder& WithStdDev(double std_dev);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Builder() = default;

    Builder(::webrtc::CorruptionDetectionMessage::Builder const&) = default;

#if defined(LL_PLAT_A)
    ~Builder() = default;
#endif

    ::webrtc::CorruptionDetectionMessage::Builder&
    operator=(::webrtc::CorruptionDetectionMessage::Builder const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
