#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/AnyForwardTsnChunk.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpMessage; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct Data; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class ReassemblyStreams {
public:
    // ReassemblyStreams inner types define
    using OnAssembledMessage = ::std::function<void(
        ::webrtc::ArrayView<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const>,
        ::dcsctp::DcSctpMessage
    )>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReassemblyStreams() = default;

    virtual int
        Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>, ::dcsctp::Data) = 0;

    virtual uint64 HandleForwardTsn(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
        ::webrtc::ArrayView<::dcsctp::AnyForwardTsnChunk::SkippedStream const>
    ) = 0;

    virtual void ResetStreams(::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const>) = 0;

    virtual ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const = 0;

    virtual void AddHandoverState(::dcsctp::DcSctpSocketHandoverState&) = 0;

    virtual void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const&) = 0;
    // NOLINTEND
};

} // namespace dcsctp
