#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/dcsctp/BoundedByteReader.h"
#endif
#include "mc/external/dcsctp/BoundedByteWriter.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ArrayView.h"
#endif

// auto generated forward declare list
// clang-format off
namespace dcsctp { struct AbortChunkConfig; }
#if !defined(LL_PLAT_A)
namespace dcsctp { struct AddIncomingStreamsRequestParameterConfig; }
namespace dcsctp { struct AddOutgoingStreamsRequestParameterConfig; }
#endif
namespace dcsctp { struct CookieAckChunkConfig; }
namespace dcsctp { struct CookieEchoChunkConfig; }
namespace dcsctp { struct CookieReceivedWhileShuttingDownCauseConfig; }
namespace dcsctp { struct DataChunkConfig; }
namespace dcsctp { struct ErrorChunkConfig; }
namespace dcsctp { struct ForwardTsnChunkConfig; }
namespace dcsctp { struct ForwardTsnSupportedParameterConfig; }
namespace dcsctp { struct HeartbeatAckChunkConfig; }
namespace dcsctp { struct HeartbeatInfoParameterConfig; }
namespace dcsctp { struct HeartbeatRequestChunkConfig; }
namespace dcsctp { struct IDataChunkConfig; }
namespace dcsctp { struct IForwardTsnChunkConfig; }
namespace dcsctp { struct IncomingSSNResetRequestParameterConfig; }
namespace dcsctp { struct InitAckChunkConfig; }
namespace dcsctp { struct InitChunkConfig; }
namespace dcsctp { struct InvalidMandatoryParameterCauseConfig; }
namespace dcsctp { struct InvalidStreamIdentifierCauseConfig; }
namespace dcsctp { struct MissingMandatoryParameterCauseConfig; }
namespace dcsctp { struct NoUserDataCauseConfig; }
namespace dcsctp { struct OutOfResourceParameterConfig; }
namespace dcsctp { struct OutgoingSSNResetRequestParameterConfig; }
namespace dcsctp { struct ProtocolViolationCauseConfig; }
namespace dcsctp { struct ReConfigChunkConfig; }
namespace dcsctp { struct ReconfigurationResponseParameterConfig; }
namespace dcsctp { struct RestartOfAnAssociationWithNewAddressesCauseConfig; }
#if !defined(LL_PLAT_A)
namespace dcsctp { struct SSNTSNResetRequestParameterConfig; }
#endif
namespace dcsctp { struct SackChunkConfig; }
namespace dcsctp { struct ShutdownAckChunkConfig; }
namespace dcsctp { struct ShutdownChunkConfig; }
namespace dcsctp { struct ShutdownCompleteChunkConfig; }
namespace dcsctp { struct StaleCookieParameterConfig; }
namespace dcsctp { struct StateCookieParameterConfig; }
namespace dcsctp { struct SupportedExtensionsParameterConfig; }
namespace dcsctp { struct UnrecognizedChunkTypeCauseConfig; }
namespace dcsctp { struct UnrecognizedParametersCauseConfig; }
namespace dcsctp { struct UnresolvableAddressCauseConfig; }
namespace dcsctp { struct UserInitiatedAbortCauseConfig; }
namespace dcsctp { struct ZeroChecksumAcceptableChunkParameterConfig; }
// clang-format on

namespace dcsctp {

template <typename T0>
class TLVTrait {};

template <>
class TLVTrait<::dcsctp::AbortChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class TLVTrait<::dcsctp::AddIncomingStreamsRequestParameterConfig> {};
#endif

#if !defined(LL_PLAT_A)
template <>
class TLVTrait<::dcsctp::AddOutgoingStreamsRequestParameterConfig> {};
#endif

template <>
class TLVTrait<::dcsctp::CookieAckChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::CookieEchoChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::CookieReceivedWhileShuttingDownCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::DataChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<16> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ErrorChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<4>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ForwardTsnChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<8>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ForwardTsnSupportedParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::HeartbeatAckChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::HeartbeatInfoParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::HeartbeatRequestChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::IDataChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<20> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::IForwardTsnChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<8>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::IncomingSSNResetRequestParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<8>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::InitAckChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<20> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::InitChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<20> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::InvalidMandatoryParameterCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::InvalidStreamIdentifierCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::MissingMandatoryParameterCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<8>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::NoUserDataCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::OutOfResourceParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::OutgoingSSNResetRequestParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<16> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<16>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ProtocolViolationCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ReConfigChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ReconfigurationResponseParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<12> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<12>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::RestartOfAnAssociationWithNewAddressesCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class TLVTrait<::dcsctp::SSNTSNResetRequestParameterConfig> {};
#endif

template <>
class TLVTrait<::dcsctp::SackChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<16> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::dcsctp::BoundedByteReader<16>> ParseTLV(::webrtc::ArrayView<uchar const> data);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ShutdownAckChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ShutdownChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ShutdownCompleteChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
#endif
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::StaleCookieParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::StateCookieParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::SupportedExtensionsParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::UnrecognizedChunkTypeCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::UnrecognizedParametersCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::UnresolvableAddressCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::UserInitiatedAbortCauseConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<4> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

template <>
class TLVTrait<::dcsctp::ZeroChecksumAcceptableChunkParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

} // namespace dcsctp
