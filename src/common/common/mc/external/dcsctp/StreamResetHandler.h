#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Context; }
namespace dcsctp { class DataTracker; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class ReConfigChunk; }
namespace dcsctp { class ReassemblyQueue; }
namespace dcsctp { class ReconfigRequestSNTag; }
namespace dcsctp { class ReconfigurationResponseParameter; }
namespace dcsctp { class RetransmissionQueue; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { class TimerManager; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace dcsctp { struct ParameterDescriptor; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class StreamResetHandler {
public:
    // StreamResetHandler inner types declare
    // clang-format off
    class CurrentRequest;
    // clang-format on

    // StreamResetHandler inner types define
    using UnwrappedReconfigRequestSn =
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>>;

    class CurrentRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8>  mUnka49ec3;
        ::ll::UntypedStorage<4, 4>  mUnk8049fd;
        ::ll::UntypedStorage<8, 24> mUnkb51ea5;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CurrentRequest(
            ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
            ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CurrentRequest& operator=(CurrentRequest const&);
        CurrentRequest();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbc659f;
    ::ll::UntypedStorage<8, 8>  mUnk21c24b;
    ::ll::UntypedStorage<8, 8>  mUnk38c10d;
    ::ll::UntypedStorage<8, 8>  mUnkb100ec;
    ::ll::UntypedStorage<8, 8>  mUnkd1f084;
    ::ll::UntypedStorage<8, 16> mUnk451dd9;
    ::ll::UntypedStorage<8, 8>  mUnkf5c9a1;
    ::ll::UntypedStorage<4, 4>  mUnk6d1c3e;
    ::ll::UntypedStorage<8, 48> mUnkd2f06c;
    ::ll::UntypedStorage<8, 8>  mUnkf52561;
    ::ll::UntypedStorage<4, 4>  mUnk30a443;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StreamResetHandler(
        ::std::string_view                         log_prefix,
        ::dcsctp::Context*                         context,
        ::dcsctp::TimerManager*                    timer_manager,
        ::dcsctp::DataTracker*                     data_tracker,
        ::dcsctp::ReassemblyQueue*                 reassembly_queue,
        ::dcsctp::RetransmissionQueue*             retransmission_queue,
        ::dcsctp::DcSctpSocketHandoverState const* handover_state
    );

    MCNAPI ~StreamResetHandler();

    MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

    MCNAPI ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const;

    MCNAPI void HandleReConfig(::dcsctp::ReConfigChunk chunk);

#if defined(LL_PLAT_A)
    MCNAPI void HandleResetIncoming(
        ::dcsctp::ParameterDescriptor const&                       descriptor,
        ::std::vector<::dcsctp::ReconfigurationResponseParameter>& responses
    );
#endif

    MCNAPI void HandleResetOutgoing(
        ::dcsctp::ParameterDescriptor const&                       descriptor,
        ::std::vector<::dcsctp::ReconfigurationResponseParameter>& responses
    );

    MCNAPI void HandleResponse(::dcsctp::ParameterDescriptor const& descriptor);

    MCNAPI ::dcsctp::ReConfigChunk MakeReconfigChunk();

    MCNAPI ::std::optional<::dcsctp::ReConfigChunk> MakeStreamResetRequest();

    MCNAPI ::webrtc::TimeDelta OnReconfigTimerExpiry();

    MCNAPI ::std::optional<::std::vector<::dcsctp::ReconfigurationResponseParameter>>
    Process(::dcsctp::ReConfigChunk const& chunk);

    MCNAPI void
    ResetStreams(::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams);

    MCNAPI bool Validate(::dcsctp::ReConfigChunk const& chunk);

    MCNAPI bool ValidateReqSeqNbr(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::ReconfigRequestSNTag, uint>> req_seq_nbr,
        ::std::vector<::dcsctp::ReconfigurationResponseParameter>&                                     responses
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StreamResetHandler& operator=(StreamResetHandler const&);
    StreamResetHandler();
    StreamResetHandler(StreamResetHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                         log_prefix,
        ::dcsctp::Context*                         context,
        ::dcsctp::TimerManager*                    timer_manager,
        ::dcsctp::DataTracker*                     data_tracker,
        ::dcsctp::ReassemblyQueue*                 reassembly_queue,
        ::dcsctp::RetransmissionQueue*             retransmission_queue,
        ::dcsctp::DcSctpSocketHandoverState const* handover_state
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
