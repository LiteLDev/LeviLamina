#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StunMessageType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class DtlsStunPiggybackController {
public:
    // DtlsStunPiggybackController inner types define
    enum class State : int {
        Tentative = 0,
        Confirmed = 1,
        Pending   = 2,
        Complete  = 3,
        Off       = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4>  mUnkeafadb;
    ::ll::UntypedStorage<1, 1>  mUnka909f2;
    ::ll::UntypedStorage<8, 32> mUnkdca3ca;
    ::ll::UntypedStorage<8, 32> mUnk416e2e;
    ::ll::UntypedStorage<8, 32> mUnk86da91;
    ::ll::UntypedStorage<8, 24> mUnk3b57b6;
    ::ll::UntypedStorage<4, 4>  mUnk4282ff;
    ::ll::UntypedStorage<1, 1>  mUnk342b35;
#else
    union {
        struct {
            ::ll::UntypedStorage<4, 4>   mUnkeafadb;
            ::ll::UntypedStorage<1, 1>   mUnka909f2;
            ::ll::UntypedStorage<8, 32>  mUnkdca3ca;
            ::ll::UntypedStorage<16, 32> mUnk416e2e;
            ::ll::UntypedStorage<16, 32> mUnk86da91;
            ::ll::UntypedStorage<8, 24>  mUnk3b57b6;
            ::ll::UntypedStorage<4, 4>   mUnk4282ff;
        };
        ::ll::UntypedStorage<1, 1> mUnk342b35;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DtlsStunPiggybackController(
        ::absl::AnyInvocable<void(::webrtc::ArrayView<uchar const>)> dtls_data_callback
    );

    MCNAPI ~DtlsStunPiggybackController();

    MCNAPI void CapturePacket(::webrtc::ArrayView<uchar const> data);

#if defined(LL_PLAT_A)
    MCNAPI void ClearCachedPacketForTesting();
#endif

    MCNAPI void Flush();

    MCNAPI ::std::optional<::std::vector<uint> const> GetAckToPiggyback(::webrtc::StunMessageType stun_message_type);

    MCNAPI ::std::optional<::std::string_view> GetDataToPiggyback(::webrtc::StunMessageType stun_message_type);

    MCNAPI void
    ReportDataPiggybacked(::std::optional<::webrtc::ArrayView<uchar>> data, ::std::optional<::std::vector<uint>> acks);

    MCNAPI void SetDtlsFailed();

    MCNAPI void SetDtlsHandshakeComplete(bool is_dtls_client, bool is_dtls13);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DtlsStunPiggybackController& operator=(DtlsStunPiggybackController const&);
    DtlsStunPiggybackController();
    DtlsStunPiggybackController(DtlsStunPiggybackController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::absl::AnyInvocable<void(::webrtc::ArrayView<uchar const>)> dtls_data_callback);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
