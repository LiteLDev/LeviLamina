#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/TransformableFrameInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class TransformableAudioFrameInterface : public ::webrtc::TransformableFrameInterface {
public:
    // TransformableAudioFrameInterface inner types define
    enum class FrameType : int {
        KEmptyFrame       = 0,
        KAudioFrameSpeech = 1,
        KAudioFrameCN     = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~TransformableAudioFrameInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~TransformableAudioFrameInterface() /*override*/;
#endif

    virtual ::webrtc::ArrayView<uint const> GetContributingSources() const = 0;

    virtual ::std::optional<ushort> const SequenceNumber() const = 0;

    virtual ::std::optional<uint64> AbsoluteCaptureTimestamp() const = 0;

    virtual ::webrtc::TransformableAudioFrameInterface::FrameType Type() const;

    virtual ::std::optional<uchar> AudioLevel() const = 0;

    virtual bool CanSetAudioLevel() const;

    virtual void SetAudioLevel(::std::optional<uchar> audio_level_dbov);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TransformableAudioFrameInterface(::webrtc::TransformableFrameInterface::Passkey passkey);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TransformableAudioFrameInterface(::webrtc::TransformableFrameInterface::Passkey passkey);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransformableAudioFrameInterface();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TransformableFrameInterface::Passkey passkey);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TransformableAudioFrameInterface::FrameType $Type() const;

    MCNAPI bool $CanSetAudioLevel() const;

    MCNAPI void $SetAudioLevel(::std::optional<uchar> audio_level_dbov);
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
