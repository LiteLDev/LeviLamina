#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoFecGenerator.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class Environment; }
namespace webrtc { class ForwardErrorCorrection; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct FecProtectionParams; }
namespace webrtc { struct RtpState; }
// clang-format on

namespace webrtc {

class UlpfecGenerator : public ::webrtc::VideoFecGenerator {
public:
    // UlpfecGenerator inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // UlpfecGenerator inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk49ee5b;
        ::ll::UntypedStorage<4, 12> mUnkcb4b06;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Params();

        MCNAPI Params(::webrtc::FecProtectionParams delta_params, ::webrtc::FecProtectionParams keyframe_params);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Params() = default;

        Params(::webrtc::FecProtectionParams delta_params, ::webrtc::FecProtectionParams keyframe_params);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Params& operator=(Params const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void*
        $constructor(::webrtc::FecProtectionParams delta_params, ::webrtc::FecProtectionParams keyframe_params);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                                     mUnkadff97;
    ::ll::UntypedStorage<4, 4>                                      mUnkc0429d;
    ::ll::UntypedStorage<4, 4>                                      mUnk7892aa;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(8, 16)> mUnk47bc14;
    ::ll::UntypedStorage<8, 8>                                      mUnk179d95;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                  mUnk847252;
    ::ll::UntypedStorage<8, 216>                                    mUnk1dee10;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                  mUnkdb2411;
    ::ll::UntypedStorage<4, 4>                                      mUnk6b7521;
    ::ll::UntypedStorage<4, 4>                                      mUnk3fba63;
    ::ll::UntypedStorage<4, 24>                                     mUnk93dfa3;
    ::ll::UntypedStorage<1, 1>                                      mUnke33ec6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                   mUnk6369ec;
    ::ll::UntypedStorage<4, 28>                                     mUnkdc4523;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)>                  mUnk8c2ce6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UlpfecGenerator() /*override*/;

    virtual ::webrtc::VideoFecGenerator::FecType GetFecType() const /*override*/;

    virtual ::std::optional<uint> FecSsrc() /*override*/;

    virtual void SetProtectionParameters(
        ::webrtc::FecProtectionParams const& delta_params,
        ::webrtc::FecProtectionParams const& key_params
    ) /*override*/;

    virtual void AddPacketAndGenerateFec(::webrtc::RtpPacketToSend const& packet) /*override*/;

    virtual uint64 MaxPacketOverhead() const /*override*/;

    virtual ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> GetFecPackets() /*override*/;

    virtual ::webrtc::DataRate CurrentFecRate() const /*override*/;

    virtual ::std::optional<::webrtc::RtpState> GetRtpState() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UlpfecGenerator(::webrtc::Environment const& env, ::std::unique_ptr<::webrtc::ForwardErrorCorrection> fec);

    MCNAPI UlpfecGenerator(::webrtc::Environment const& env, int red_payload_type, int ulpfec_payload_type);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::FecProtectionParams const& CurrentParams() const;

    MCNAPI bool ExcessOverheadBelowMax() const;

    MCNAPI bool MinimumMediaPacketsReached() const;

    MCNAPI int Overhead() const;
#endif

    MCNAPI void ResetState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UlpfecGenerator& operator=(UlpfecGenerator const&);
    UlpfecGenerator();
    UlpfecGenerator(UlpfecGenerator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::Environment const& env, ::std::unique_ptr<::webrtc::ForwardErrorCorrection> fec);

    MCNAPI void* $constructor(::webrtc::Environment const& env, int red_payload_type, int ulpfec_payload_type);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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

    MCNAPI uint64 $MaxPacketOverhead() const;

    MCNAPI ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> $GetFecPackets();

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
