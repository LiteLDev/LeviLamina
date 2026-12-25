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
namespace webrtc { struct identity; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
namespace webrtc::flat_containers_internal { template <typename T0, typename T1, typename T2, typename T3> class flat_tree; }
// clang-format on

namespace dcsctp {

class ReassemblyQueue {
public:
    // ReassemblyQueue inner types declare
    // clang-format off
    struct DeferredResetStreams;
    // clang-format on

    // ReassemblyQueue inner types define
    struct DeferredResetStreams {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk98ccab;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbaf852;
        ::ll::UntypedStorage<8, 24>                    mUnk238f55;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DeferredResetStreams(
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
            ::webrtc::flat_containers_internal::flat_tree<
                ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
                ::webrtc::identity,
                ::std::less<void>,
                ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>>>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DeferredResetStreams& operator=(DeferredResetStreams const&);
        DeferredResetStreams();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk54e537;
    ::ll::UntypedStorage<8, 8>                     mUnk1f5492;
    ::ll::UntypedStorage<8, 8>                     mUnkf157d8;
    ::ll::UntypedStorage<8, 16>                    mUnk34d535;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnked9d17;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnk19b6fc;
    ::ll::UntypedStorage<8, 8>                     mUnk9e52e5;
    ::ll::UntypedStorage<8, 8>                     mUnk6d2a77;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ReassemblyQueue(::std::string_view log_prefix, uint64 max_size_bytes, bool use_message_interleaving);

    MCNAPI ~ReassemblyQueue();

    MCNAPI void Add(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> tsn, ::dcsctp::Data data);

    MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

#if defined(LL_PLAT_A)
    MCNAPI void AddReassembledMessage(
        ::webrtc::ArrayView<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const>
                                tsns,
        ::dcsctp::DcSctpMessage message
    );
#endif

    MCNAPI void EnterDeferredReset(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>                                   sender_last_assigned_tsn,
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> streams
    );

    MCNAPI ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const;

    MCNAPI ::std::optional<::dcsctp::DcSctpMessage> GetNextMessage();

    MCNAPI void HandleForwardTsn(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>                          new_cumulative_tsn,
        ::webrtc::ArrayView<::dcsctp::AnyForwardTsnChunk::SkippedStream const> skipped_streams
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsConsistent() const;
#endif

    MCNAPI void ResetStreamsAndLeaveDeferredReset(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> stream_ids
    );

    MCNAPI void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReassemblyQueue& operator=(ReassemblyQueue const&);
    ReassemblyQueue();
    ReassemblyQueue(ReassemblyQueue const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view log_prefix, uint64 max_size_bytes, bool use_message_interleaving);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
