#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoFecGenerator.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class Environment; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct FecProtectionParams; }
namespace webrtc { struct RtpExtension; }
namespace webrtc { struct RtpExtensionSize; }
namespace webrtc { struct RtpState; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class FlexfecSender : public ::webrtc::VideoFecGenerator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                      mUnkdf5143;
    ::ll::UntypedStorage<8, 8>                       mUnk5de262;
    ::ll::UntypedStorage<8, 8>                       mUnk3390da;
    ::ll::UntypedStorage<4, 4>                       mUnk1abe0e;
    ::ll::UntypedStorage<4, 4>                       mUnkd3cbcf;
    ::ll::UntypedStorage<4, 4>                       mUnkea9d7a;
    ::ll::UntypedStorage<4, 4>                       mUnk8473f4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkca7493;
    ::ll::UntypedStorage<2, 2>                       mUnk18de3a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(520, 544)> mUnkdf32e2;
    ::ll::UntypedStorage<1, 23>                      mUnk2347c7;
    ::ll::UntypedStorage<8, 8>                       mUnk4f4ea2;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>    mUnk288f64;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)>   mUnk339ebd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FlexfecSender() /*override*/;

    virtual ::webrtc::VideoFecGenerator::FecType GetFecType() const /*override*/;

    virtual ::std::optional<uint> FecSsrc() /*override*/;

    virtual void SetProtectionParameters(
        ::webrtc::FecProtectionParams const& delta_params,
        ::webrtc::FecProtectionParams const& key_params
    ) /*override*/;

    virtual void AddPacketAndGenerateFec(::webrtc::RtpPacketToSend const& packet) /*override*/;

    virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> GetFecPackets() /*override*/;

    virtual uint64 MaxPacketOverhead() const /*override*/;

    virtual ::webrtc::DataRate CurrentFecRate() const /*override*/;

    virtual ::std::optional<::webrtc::RtpState> GetRtpState() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FlexfecSender(
        ::webrtc::Environment const&                          env,
        int                                                   payload_type,
        uint                                                  ssrc,
        uint                                                  protected_media_ssrc,
        ::std::string_view                                    mid,
        ::std::vector<::webrtc::RtpExtension> const&          rtp_header_extensions,
        ::webrtc::ArrayView<::webrtc::RtpExtensionSize const> extension_sizes,
        ::webrtc::RtpState const*                             rtp_state
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlexfecSender& operator=(FlexfecSender const&);
    FlexfecSender();
    FlexfecSender(FlexfecSender const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                          env,
        int                                                   payload_type,
        uint                                                  ssrc,
        uint                                                  protected_media_ssrc,
        ::std::string_view                                    mid,
        ::std::vector<::webrtc::RtpExtension> const&          rtp_header_extensions,
        ::webrtc::ArrayView<::webrtc::RtpExtensionSize const> extension_sizes,
        ::webrtc::RtpState const*                             rtp_state
    );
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
    MCNAPI ::webrtc::VideoFecGenerator::FecType $GetFecType() const;

    MCNAPI ::std::optional<uint> $FecSsrc();

    MCNAPI void $SetProtectionParameters(
        ::webrtc::FecProtectionParams const& delta_params,
        ::webrtc::FecProtectionParams const& key_params
    );

    MCNAPI void $AddPacketAndGenerateFec(::webrtc::RtpPacketToSend const& packet);

    MCNAPI ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> $GetFecPackets();

    MCNAPI uint64 $MaxPacketOverhead() const;

    MCNAPI ::webrtc::DataRate $CurrentFecRate() const;

    MCNAPI ::std::optional<::webrtc::RtpState> $GetRtpState();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
