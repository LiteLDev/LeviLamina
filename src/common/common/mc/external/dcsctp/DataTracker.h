#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/SackChunk.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class ImmediateAckFlagTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { class Timer; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class DataTracker {
public:
    // DataTracker inner types declare
    // clang-format off
    class AdditionalTsnBlocks;
    // clang-format on

    // DataTracker inner types define
    enum class AckState : int {
        KIdle            = 0,
        KBecomingDelayed = 1,
        KDelayed         = 2,
        KImmediate       = 3,
    };

    class AdditionalTsnBlocks {
    public:
        // AdditionalTsnBlocks inner types declare
        // clang-format off
        struct TsnRange;
        // clang-format on

        // AdditionalTsnBlocks inner types define
        struct TsnRange {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 8> mUnk549796;
            ::ll::UntypedStorage<8, 8> mUnkb50ade;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            TsnRange(
                ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>,
                ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>
            );
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            TsnRange& operator=(TsnRange const&);
            TsnRange();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnkab8fb4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~AdditionalTsnBlocks();
#endif

        MCNAPI bool Add(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn);

#if defined(LL_PLAT_A)
        MCNAPI void EraseTo(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> tsn);

        MCNAPI void PopFront();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AdditionalTsnBlocks& operator=(AdditionalTsnBlocks const&);
        AdditionalTsnBlocks();
        AdditionalTsnBlocks(AdditionalTsnBlocks const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk42cab8;
    ::ll::UntypedStorage<1, 1>                     mUnk4300fa;
    ::ll::UntypedStorage<8, 8>                     mUnk5196a1;
    ::ll::UntypedStorage<4, 4>                     mUnk5107bb;
    ::ll::UntypedStorage<8, 16>                    mUnk974ca3;
    ::ll::UntypedStorage<8, 8>                     mUnkbb9c82;
    ::ll::UntypedStorage<8, 24>                    mUnked1a8a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk71bddc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DataTracker();

    MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

    MCNAPI ::std::vector<::dcsctp::SackChunk::GapAckBlock> CreateGapAckBlocks() const;

    MCNAPI ::dcsctp::SackChunk CreateSelectiveAck(uint64 a_rwnd);

    MCNAPI void ForceImmediateSack();

    MCNAPI ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const;

    MCNAPI void HandleDelayedAckTimerExpiry();

    MCNAPI bool HandleForwardTsn(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> new_cumulative_ack);

    MCNAPI bool IsTSNValid(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> tsn) const;

    MCNAPI bool Observe(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>              tsn,
        ::webrtc::StrongAlias<::dcsctp::ImmediateAckFlagTag, bool> immediate_ack
    );

    MCNAPI void ObservePacketEnd();

    MCNAPI void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);

    MCNAPI bool ShouldSendAck(bool also_if_delayed);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateAckState(::dcsctp::DataTracker::AckState new_state, ::std::string_view reason);
#endif

    MCNAPI bool will_increase_cum_ack_tsn(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> tsn) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataTracker(::std::string_view, ::dcsctp::Timer*, ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataTracker& operator=(DataTracker const&);
    DataTracker();
    DataTracker(DataTracker const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string_view ToString(::dcsctp::DataTracker::AckState ack_state);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
