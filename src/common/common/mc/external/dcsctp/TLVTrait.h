#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace dcsctp { struct AddIncomingStreamsRequestParameterConfig; }
namespace dcsctp { struct AddOutgoingStreamsRequestParameterConfig; }
#endif
namespace dcsctp { struct DataChunkConfig; }
namespace dcsctp { struct ErrorChunkConfig; }
namespace dcsctp { struct ForwardTsnChunkConfig; }
namespace dcsctp { struct IDataChunkConfig; }
namespace dcsctp { struct IForwardTsnChunkConfig; }
namespace dcsctp { struct IncomingSSNResetRequestParameterConfig; }
namespace dcsctp { struct InitAckChunkConfig; }
namespace dcsctp { struct InitChunkConfig; }
namespace dcsctp { struct InvalidStreamIdentifierCauseConfig; }
namespace dcsctp { struct MissingMandatoryParameterCauseConfig; }
namespace dcsctp { struct NoUserDataCauseConfig; }
namespace dcsctp { struct OutgoingSSNResetRequestParameterConfig; }
namespace dcsctp { struct ReconfigurationResponseParameterConfig; }
#if !defined(LL_PLAT_A)
namespace dcsctp { struct SSNTSNResetRequestParameterConfig; }
#endif
namespace dcsctp { struct SackChunkConfig; }
namespace dcsctp { struct ShutdownChunkConfig; }
namespace dcsctp { struct StaleCookieParameterConfig; }
namespace dcsctp { struct ZeroChecksumAcceptableChunkParameterConfig; }
#if defined(LL_PLAT_A)
namespace dcsctp { template <int T0> class BoundedByteReader; }
#endif
namespace dcsctp { template <int T0> class BoundedByteWriter; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace dcsctp {

template <typename T0>
class TLVTrait {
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
class TLVTrait<::dcsctp::ShutdownChunkConfig> {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>&, uint64);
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
class TLVTrait<::dcsctp::ZeroChecksumAcceptableChunkParameterConfig> {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::dcsctp::BoundedByteWriter<8> AllocateTLV(::std::vector<uchar>& out, uint64 variable_size);
    // NOLINTEND
};

} // namespace dcsctp
