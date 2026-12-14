#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/SackChunk.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ForwardTsnChunk; }
namespace dcsctp { class IForwardTsnChunk; }
namespace dcsctp { class LifecycleId; }
namespace dcsctp { class MaxRetransmits; }
namespace dcsctp { class OutgoingMessageIdTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct Data; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class OutstandingData {
public:
    // OutstandingData inner types declare
    // clang-format off
    struct AckInfo;
    class Item;
    // clang-format on

    // OutstandingData inner types define
    enum class State : int {
        kInFlight          = 0,
        kNacked            = 1,
        kToBeRetransmitted = 2,
        kAcked             = 3,
        kAbandoned         = 4,
    };

    struct AckInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk88ded0;
        ::ll::UntypedStorage<1, 1>  mUnk5d55e4;
        ::ll::UntypedStorage<8, 8>  mUnk762b44;
        ::ll::UntypedStorage<8, 24> mUnke1a102;
        ::ll::UntypedStorage<8, 24> mUnk96b427;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~AckInfo();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit AckInfo(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AckInfo& operator=(AckInfo const&);
        AckInfo();
        AckInfo(AckInfo const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class Item {
    public:
        // Item inner types define
        enum class AckState : uchar {
            kUnacked = 0,
            kAcked   = 1,
            kNacked  = 2,
        };

        enum class Lifecycle : uchar {
            kActive            = 0,
            kToBeRetransmitted = 1,
            kAbandoned         = 2,
        };

        enum class NackAction : int {
            kNothing    = 0,
            kRetransmit = 1,
            kAbandon    = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnkdcd903;
        ::ll::UntypedStorage<8, 8>  mUnkf056b2;
        ::ll::UntypedStorage<2, 2>  mUnk81a278;
        ::ll::UntypedStorage<1, 1>  mUnk4112bd;
        ::ll::UntypedStorage<1, 1>  mUnkc15280;
        ::ll::UntypedStorage<1, 1>  mUnk946688;
        ::ll::UntypedStorage<2, 2>  mUnk4d8d3b;
        ::ll::UntypedStorage<8, 8>  mUnk250c2c;
        ::ll::UntypedStorage<8, 8>  mUnk5da038;
        ::ll::UntypedStorage<8, 48> mUnkdc2e3b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI Item(
            ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id,
            ::dcsctp::Data                                              data,
            ::webrtc::Timestamp                                         time_sent,
            ::dcsctp::MaxRetransmits                                    max_retransmissions,
            ::webrtc::Timestamp                                         expires_at,
            ::dcsctp::LifecycleId                                       lifecycle_id
        );
#endif

#if defined(LL_PLAT_A)
        MCNAPI void Abandon();

        MCNAPI void Ack();

        MCNAPI void MarkAsRetransmitted();

        MCNAPI ::dcsctp::OutstandingData::Item::NackAction Nack(bool retransmit_now);

        MCNAPI bool has_expired(::webrtc::Timestamp now) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Item(::dcsctp::OutstandingData::Item const&) = default;

#if defined(LL_PLAT_A)
        Item(
            ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id,
            ::dcsctp::Data                                              data,
            ::webrtc::Timestamp                                         time_sent,
            ::dcsctp::MaxRetransmits                                    max_retransmissions,
            ::webrtc::Timestamp                                         expires_at,
            ::dcsctp::LifecycleId                                       lifecycle_id
        );
#endif

        ::dcsctp::OutstandingData::Item& operator=(::dcsctp::OutstandingData::Item const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Item();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id,
            ::dcsctp::Data                                              data,
            ::webrtc::Timestamp                                         time_sent,
            ::dcsctp::MaxRetransmits                                    max_retransmissions,
            ::webrtc::Timestamp                                         expires_at,
            ::dcsctp::LifecycleId                                       lifecycle_id
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnke5dd84;
    ::ll::UntypedStorage<8, 8>                                        mUnk5fc200;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb9aa9f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnka4bba2;
    ::ll::UntypedStorage<8, 8>                                        mUnka12429;
    ::ll::UntypedStorage<8, 8>                                        mUnk5a00df;
    ::ll::UntypedStorage<8, 8>                                        mUnk474306;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnka1dbb0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk1b4481;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk323448;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI OutstandingData(
        uint64                                                                           data_chunk_header_size,
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> last_cumulative_tsn_ack,
        ::std::function<bool(
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint>
        )>                                                                               discard_from_send_queue
    );

    MCNAPI ~OutstandingData();
#endif

    MCNAPI void AbandonAllFor(::dcsctp::OutstandingData::Item const& item);

    MCNAPI void AckChunk(
        ::dcsctp::OutstandingData::AckInfo&                                              ack_info,
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn,
        ::dcsctp::OutstandingData::Item&                                                 item
    );

#if defined(LL_PLAT_A)
    MCNAPI void AckGapBlocks(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> cumulative_tsn_ack,
        ::webrtc::ArrayView<::dcsctp::SackChunk::GapAckBlock const>                      gap_ack_blocks,
        ::dcsctp::OutstandingData::AckInfo&                                              ack_info
    );
#endif

    MCNAPI void BeginResetStreams();

    MCNAPI ::dcsctp::ForwardTsnChunk CreateForwardTsn() const;

    MCNAPI ::dcsctp::IForwardTsnChunk CreateIForwardTsn() const;

    MCNAPI void ExpireOutstandingChunks(::webrtc::Timestamp now);

    MCNAPI ::std::vector<::std::pair<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::Data>>
    ExtractChunksThatCanFit(
        ::std::set<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>>& chunks,
        uint64                                                                                        max_size
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::pair<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::OutstandingData::State>>
    GetChunkStatesForTesting() const;
#endif

    MCNAPI ::std::vector<::std::pair<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::Data>>
    GetChunksToBeFastRetransmitted(uint64 max_size);

    MCNAPI ::std::vector<::std::pair<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::Data>>
    GetChunksToBeRetransmitted(uint64 max_size);

#if defined(LL_PLAT_A)
    MCNAPI ::dcsctp::OutstandingData::Item const&
    GetItem(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn) const;

    MCNAPI ::dcsctp::OutstandingData::Item&
    GetItem(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn);

    MCNAPI uint64 GetSerializedChunkSize(::dcsctp::Data const& data) const;
#endif

    MCNAPI ::dcsctp::OutstandingData::AckInfo HandleSack(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> cumulative_tsn_ack,
        ::webrtc::ArrayView<::dcsctp::SackChunk::GapAckBlock const>                      gap_ack_blocks,
        bool                                                                             is_in_fast_recovery
    );

    MCNAPI ::std::optional<::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>> Insert(
        ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint> message_id,
        ::dcsctp::Data const&                                       data,
        ::webrtc::Timestamp                                         time_sent,
        ::dcsctp::MaxRetransmits                                    max_retransmissions,
        ::webrtc::Timestamp                                         expires_at,
        ::dcsctp::LifecycleId                                       lifecycle_id
    );

#if defined(LL_PLAT_A)
    MCNAPI bool IsConsistent() const;
#endif

    MCNAPI ::webrtc::TimeDelta MeasureRTT(
        ::webrtc::Timestamp                                                              now,
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn
    ) const;

    MCNAPI void NackAll();

#if defined(LL_PLAT_A)
    MCNAPI void NackBetweenAckBlocks(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> cumulative_tsn_ack,
        ::webrtc::ArrayView<::dcsctp::SackChunk::GapAckBlock const>                      gap_ack_blocks,
        bool                                                                             is_in_fast_recovery,
        ::dcsctp::OutstandingData::AckInfo&                                              ack_info
    );
#endif

    MCNAPI bool NackItem(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn,
        bool                                                                             retransmit_now,
        bool                                                                             do_fast_retransmit
    );

    MCNAPI void RemoveAcked(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> cumulative_tsn_ack,
        ::dcsctp::OutstandingData::AckInfo&                                              ack_info
    );

    MCNAPI void ResetSequenceNumbers(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> last_cumulative_tsn
    );

    MCNAPI bool ShouldSendForwardTsn() const;

    MCNAPI ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>
    highest_outstanding_tsn() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    OutstandingData(
        uint64                                                                           data_chunk_header_size,
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> last_cumulative_tsn_ack,
        ::std::function<bool(
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint>
        )>                                                                               discard_from_send_queue
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OutstandingData& operator=(OutstandingData const&);
    OutstandingData();
    OutstandingData(OutstandingData const&);
#endif

#if defined(LL_PLAT_A)
    OutstandingData& operator=(OutstandingData const&);
    OutstandingData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        uint64                                                                           data_chunk_header_size,
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> last_cumulative_tsn_ack,
        ::std::function<bool(
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::StrongAlias<::dcsctp::OutgoingMessageIdTag, uint>
        )>                                                                               discard_from_send_queue
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
