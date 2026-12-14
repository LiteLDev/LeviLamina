#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/AnyForwardTsnChunk.h"
#include "mc/external/dcsctp/ReassemblyStreams.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpMessage; }
namespace dcsctp { class FSNTag; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class IsUnorderedTag; }
namespace dcsctp { class MIDTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct Data; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class InterleavedReassemblyStreams : public ::dcsctp::ReassemblyStreams {
public:
    // InterleavedReassemblyStreams inner types declare
    // clang-format off
    struct FullStreamId;
    class Stream;
    // clang-format on

    // InterleavedReassemblyStreams inner types define
    struct FullStreamId {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk7db8f1;
        ::ll::UntypedStorage<2, 2> mUnkc145b5;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FullStreamId(
            ::webrtc::StrongAlias<::dcsctp::IsUnorderedTag, bool>,
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FullStreamId& operator=(FullStreamId const&);
        FullStreamId();
        // NOLINTEND
    };

    class Stream {
    public:
        // Stream inner types define
        using ChunkMap = ::std::map<
            ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
            ::std::
                pair<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>, ::dcsctp::Data>>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 4>                     mUnk77c631;
        ::ll::UntypedStorage<8, 8>                     mUnk79fb38;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkcc25b0;
        ::ll::UntypedStorage<8, 16>                    mUnk18327b;
        ::ll::UntypedStorage<8, 8>                     mUnk5e2dc5;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI Stream(
            ::dcsctp::InterleavedReassemblyStreams::FullStreamId stream_id,
            ::dcsctp::InterleavedReassemblyStreams*              parent,
            ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>        next_mid
        );
#endif

        MCNAPI int
        Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn, ::dcsctp::Data data);

#if defined(LL_PLAT_A)
        MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state) const;
#endif

        MCNAPI uint64 AssembleMessage(
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn,
            ::dcsctp::Data                                                                   data
        );

        MCNAPI uint64 AssembleMessage(
            ::std::map<
                ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
                ::std::pair<
                    ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                    ::dcsctp::Data>>& tsn_chunks
        );

#if defined(LL_PLAT_A)
        MCNAPI uint64 EraseTo(::webrtc::StrongAlias<::dcsctp::MIDTag, uint> mid);
#endif

        MCNAPI uint64
        TryToAssembleMessage(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::MIDTag, uint>> mid);

        MCNAPI uint64 TryToAssembleMessages();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Stream(
            ::dcsctp::InterleavedReassemblyStreams::FullStreamId stream_id,
            ::dcsctp::InterleavedReassemblyStreams*              parent,
            ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>        next_mid
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Stream& operator=(Stream const&);
        Stream();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::dcsctp::InterleavedReassemblyStreams::FullStreamId stream_id,
            ::dcsctp::InterleavedReassemblyStreams*              parent,
            ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>        next_mid
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnk72ae35;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7218ca;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk4a12a1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int
    Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn,
        ::dcsctp::Data                                                                   data) /*override*/;

    virtual uint64 HandleForwardTsn(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
        ::webrtc::ArrayView<::dcsctp::AnyForwardTsnChunk::SkippedStream const> skipped_streams
    ) /*override*/;

    virtual void ResetStreams(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> stream_ids
    ) /*override*/;

    virtual ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const /*override*/;

    virtual void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state) /*override*/;

    virtual void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state) /*override*/;

    virtual ~InterleavedReassemblyStreams() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InterleavedReassemblyStreams(
        ::std::string_view log_prefix,
        ::std::function<void(
            ::webrtc::ArrayView<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const>,
            ::dcsctp::DcSctpMessage
        )>                 on_assembled_message
    );

    MCNAPI ::dcsctp::InterleavedReassemblyStreams::Stream&
    GetOrCreateStream(::dcsctp::InterleavedReassemblyStreams::FullStreamId const& stream_id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InterleavedReassemblyStreams& operator=(InterleavedReassemblyStreams const&);
    InterleavedReassemblyStreams();
    InterleavedReassemblyStreams(InterleavedReassemblyStreams const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view log_prefix,
        ::std::function<void(
            ::webrtc::ArrayView<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const>,
            ::dcsctp::DcSctpMessage
        )>                 on_assembled_message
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
    MCNAPI int
    $Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn, ::dcsctp::Data data);

    MCNAPI uint64 $HandleForwardTsn(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
        ::webrtc::ArrayView<::dcsctp::AnyForwardTsnChunk::SkippedStream const> skipped_streams
    );

    MCNAPI void
    $ResetStreams(::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> stream_ids);

    MCNAPI ::dcsctp::HandoverReadinessStatus $GetHandoverReadiness() const;

    MCNAPI void $AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

    MCNAPI void $RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
