#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/AnyForwardTsnChunk.h"
#include "mc/external/dcsctp/ReassemblyStreams.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpMessage; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class SSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct Data; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class TraditionalReassemblyStreams : public ::dcsctp::ReassemblyStreams {
public:
    // TraditionalReassemblyStreams inner types declare
    // clang-format off
    class StreamBase;
    class OrderedStream;
    class UnorderedStream;
    // clang-format on

    // TraditionalReassemblyStreams inner types define
    using ChunkMap =
        ::std::map<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>, ::dcsctp::Data>;

    class StreamBase : public ::ll::IndirectReturn<StreamBase> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk162370;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI uint64 AssembleMessage(
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn,
            ::dcsctp::Data                                                                   data
        );

#if !defined(LL_PLAT_A)
        MCNAPI uint64 AssembleMessage(
            ::std::_Tree_iterator<::std::_Tree_val<::std::_Tree_simple_types<::std::pair<
                ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const,
                ::dcsctp::Data>>>> start,
            ::std::_Tree_iterator<::std::_Tree_val<::std::_Tree_simple_types<::std::pair<
                ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const,
                ::dcsctp::Data>>>> end
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI uint64 AssembleMessage(
            ::std::__map_iterator<::std::__tree_iterator<
                ::std::__value_type<
                    ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                    ::dcsctp::Data>,
                ::std::__tree_node<
                    ::std::__value_type<
                        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                        ::dcsctp::Data>,
                    void*>*,
                int64>> start,
            ::std::__map_iterator<::std::__tree_iterator<
                ::std::__value_type<
                    ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                    ::dcsctp::Data>,
                ::std::__tree_node<
                    ::std::__value_type<
                        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                        ::dcsctp::Data>,
                    void*>*,
                int64>> end
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit StreamBase(::dcsctp::TraditionalReassemblyStreams*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamBase& operator=(StreamBase const&);
        StreamBase();
        // NOLINTEND
    };

    class OrderedStream : public ::dcsctp::TraditionalReassemblyStreams::StreamBase {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk8b320f;
        ::ll::UntypedStorage<8, 16>                    mUnkdb666e;
        ::ll::UntypedStorage<8, 8>                     mUnk2562cc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI OrderedStream(
            ::dcsctp::TraditionalReassemblyStreams*         parent,
            ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort> next_ssn
        );
#endif

        MCNAPI int
        Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn, ::dcsctp::Data data);

        MCNAPI uint64 EraseTo(::webrtc::StrongAlias<::dcsctp::SSNTag, ushort> ssn);

#if defined(LL_PLAT_A)
        MCNAPI uint64 TryToAssembleMessage();
#endif

        MCNAPI uint64 TryToAssembleMessages();

#if defined(LL_PLAT_A)
        MCNAPI uint64 TryToAssembleMessagesFastpath(
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::SSNTag, ushort>> ssn,
            ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>   tsn,
            ::dcsctp::Data                                                                     data
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        OrderedStream(
            ::dcsctp::TraditionalReassemblyStreams*         parent,
            ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort> next_ssn
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OrderedStream& operator=(OrderedStream const&);
        OrderedStream();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::dcsctp::TraditionalReassemblyStreams*         parent,
            ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort> next_ssn
        );
#endif
        // NOLINTEND
    };

    class UnorderedStream : public ::dcsctp::TraditionalReassemblyStreams::StreamBase {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnke8dbca;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI int
        Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn, ::dcsctp::Data data);

#if defined(LL_PLAT_A)
        MCNAPI uint64 EraseTo(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn);
#endif

#if !defined(LL_PLAT_A)
        MCNAPI uint64 TryToAssembleMessage(
            ::std::_Tree_iterator<::std::_Tree_val<::std::_Tree_simple_types<::std::pair<
                ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const,
                ::dcsctp::Data>>>> iter
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI uint64 TryToAssembleMessage(
            ::std::__map_iterator<::std::__tree_iterator<
                ::std::__value_type<
                    ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                    ::dcsctp::Data>,
                ::std::__tree_node<
                    ::std::__value_type<
                        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                        ::dcsctp::Data>,
                    void*>*,
                int64>> iter
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit UnorderedStream(::dcsctp::TraditionalReassemblyStreams*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        UnorderedStream& operator=(UnorderedStream const&);
        UnorderedStream();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnkcf6361;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk3e1fe6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkacc8be;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkc6af5c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int
    Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn,
        ::dcsctp::Data                                                                   data) /*override*/;

    virtual uint64 HandleForwardTsn(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> new_cumulative_ack_tsn,
        ::webrtc::ArrayView<::dcsctp::AnyForwardTsnChunk::SkippedStream const>           skipped_streams
    ) /*override*/;

    virtual void ResetStreams(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> stream_ids
    ) /*override*/;

    virtual ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const /*override*/;

    virtual void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state) /*override*/;

    virtual void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state) /*override*/;

    virtual ~TraditionalReassemblyStreams() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TraditionalReassemblyStreams(
        ::std::string_view log_prefix,
        ::std::function<void(
            ::webrtc::ArrayView<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> const>,
            ::dcsctp::DcSctpMessage
        )>                 on_assembled_message
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TraditionalReassemblyStreams& operator=(TraditionalReassemblyStreams const&);
    TraditionalReassemblyStreams();
    TraditionalReassemblyStreams(TraditionalReassemblyStreams const&);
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
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> new_cumulative_ack_tsn,
        ::webrtc::ArrayView<::dcsctp::AnyForwardTsnChunk::SkippedStream const>           skipped_streams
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
