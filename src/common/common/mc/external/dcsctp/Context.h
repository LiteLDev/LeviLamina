#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/SctpPacket.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpSocketCallbacks; }
namespace dcsctp { class TSNTag; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class Context {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Context() = default;

    virtual bool is_connection_established() const = 0;

    virtual ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> my_initial_tsn() const = 0;

    virtual ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> peer_initial_tsn() const = 0;

    virtual ::dcsctp::DcSctpSocketCallbacks& callbacks() const = 0;

    virtual void ObserveRTT(::webrtc::TimeDelta rtt) = 0;

    virtual ::webrtc::TimeDelta current_rto() const = 0;

    virtual bool IncrementTxErrorCounter(::std::string_view reason) = 0;

    virtual void ClearTxErrorCounter() = 0;

    virtual bool HasTooManyTxErrors() const = 0;

    virtual ::dcsctp::SctpPacket::Builder PacketBuilder() const = 0;

    virtual void Send(::dcsctp::SctpPacket::Builder& builder) = 0;
    // NOLINTEND
};

} // namespace dcsctp
