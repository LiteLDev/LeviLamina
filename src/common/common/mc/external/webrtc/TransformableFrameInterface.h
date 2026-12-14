#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc {

class TransformableFrameInterface {
public:
    // TransformableFrameInterface inner types declare
    // clang-format off
    class Passkey;
    // clang-format on

    // TransformableFrameInterface inner types define
    enum class Direction : int {
        kUnknown  = 0,
        kReceiver = 1,
        kSender   = 2,
    };

    class Passkey {
    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Passkey() = default;

        ~Passkey() = default;
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~TransformableFrameInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~TransformableFrameInterface();
#endif

    virtual ::webrtc::ArrayView<uchar const> GetData() const = 0;

    virtual void SetData(::webrtc::ArrayView<uchar const> data) = 0;

    virtual uchar GetPayloadType() const = 0;

    virtual bool CanSetPayloadType() const;

    virtual void SetPayloadType(uchar payload_type);

    virtual uint GetSsrc() const = 0;

    virtual uint GetTimestamp() const = 0;

    virtual void SetRTPTimestamp(uint timestamp) = 0;

    virtual ::std::optional<::webrtc::Timestamp> GetCaptureTimeIdentifier() const;

    virtual ::std::optional<::webrtc::Timestamp> GetPresentationTimestamp() const;

    virtual ::webrtc::TransformableFrameInterface::Direction GetDirection() const;

    virtual ::std::string GetMimeType() const = 0;

    virtual ::std::optional<::webrtc::Timestamp> ReceiveTime() const = 0;

    virtual ::std::optional<::webrtc::Timestamp> CaptureTime() const = 0;

    virtual bool CanSetCaptureTime() const;

    virtual void SetCaptureTime(::std::optional<::webrtc::Timestamp> capture_time);

    virtual ::std::optional<::webrtc::TimeDelta> SenderCaptureTimeOffset() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TransformableFrameInterface(::webrtc::TransformableFrameInterface::Passkey passkey);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TransformableFrameInterface(::webrtc::TransformableFrameInterface&&) = default;

#if !defined(LL_PLAT_A)
    explicit TransformableFrameInterface(::webrtc::TransformableFrameInterface::Passkey passkey);
#endif

    ::webrtc::TransformableFrameInterface& operator=(::webrtc::TransformableFrameInterface&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransformableFrameInterface& operator=(TransformableFrameInterface const&);
    TransformableFrameInterface();
    TransformableFrameInterface(TransformableFrameInterface const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TransformableFrameInterface::Passkey passkey);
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
    MCNAPI bool $CanSetPayloadType() const;

    MCNAPI void $SetPayloadType(uchar payload_type);

    MCNAPI ::std::optional<::webrtc::Timestamp> $GetCaptureTimeIdentifier() const;

    MCNAPI ::std::optional<::webrtc::Timestamp> $GetPresentationTimestamp() const;

    MCNAPI ::webrtc::TransformableFrameInterface::Direction $GetDirection() const;

    MCNAPI bool $CanSetCaptureTime() const;

    MCNAPI void $SetCaptureTime(::std::optional<::webrtc::Timestamp> capture_time);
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
