#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Rtpfb.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class FunctionView; }
namespace webrtc::rtcp { class CommonHeader; }
// clang-format on

namespace webrtc::rtcp {

class TransportFeedback : public ::webrtc::rtcp::Rtpfb {
public:
    // TransportFeedback inner types declare
    // clang-format off
    class LastChunk;
    class ReceivedPacket;
    // clang-format on

    // TransportFeedback inner types define
    using DeltaSize = uchar;

    class LastChunk {
    public:
        // LastChunk inner types define
        using DeltaSize = uchar;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 14> mUnkcab2e7;
        ::ll::UntypedStorage<8, 8>  mUnka47c0f;
        ::ll::UntypedStorage<1, 1>  mUnk8a800b;
        ::ll::UntypedStorage<1, 1>  mUnk315af2;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI LastChunk();

        MCNAPI void Add(uchar delta_size);

        MCNAPI void AddMissingPackets(uint64 num_missing);

        MCNAPI void AppendTo(::std::vector<uchar>* deltas) const;

        MCNAPI bool CanAdd(uchar delta_size) const;

        MCNAPI void Clear();
#endif

        MCNAPI void Decode(ushort chunk, uint64 max_size);

#if defined(LL_PLAT_A)
        MCNAPI void DecodeOneBit(ushort chunk, uint64 max_size);

        MCNAPI void DecodeRunLength(ushort chunk, uint64 max_count);

        MCNAPI void DecodeTwoBit(ushort chunk, uint64 max_size);

        MCNAPI ushort Emit();

        MCNAPI bool Empty() const;

        MCNAPI ushort EncodeLast() const;

        MCNAPI ushort EncodeOneBit() const;

        MCNAPI ushort EncodeRunLength() const;

        MCNAPI ushort EncodeTwoBit(uint64 size) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LastChunk() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LastChunk& operator=(LastChunk const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND
    };

    class ReceivedPacket : public ::ll::IndirectReturn<ReceivedPacket> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2> mUnkd3d310;
        ::ll::UntypedStorage<2, 2> mUnk54d6cd;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ReceivedPacket(ushort, short);

#if defined(LL_PLAT_A)
        ReceivedPacket(::webrtc::rtcp::TransportFeedback::ReceivedPacket const&) = default;

        ::webrtc::rtcp::TransportFeedback::ReceivedPacket&
        operator=(::webrtc::rtcp::TransportFeedback::ReceivedPacket const&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReceivedPacket& operator=(ReceivedPacket const&);
        ReceivedPacket();
#endif

#if defined(LL_PLAT_A)
        ReceivedPacket();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnk423d23;
    ::ll::UntypedStorage<2, 2>  mUnk873d63;
    ::ll::UntypedStorage<4, 4>  mUnkdb5e10;
    ::ll::UntypedStorage<1, 1>  mUnkc96a3a;
    ::ll::UntypedStorage<1, 1>  mUnka55c86;
    ::ll::UntypedStorage<8, 8>  mUnkafa7f6;
    ::ll::UntypedStorage<8, 24> mUnka15ca6;
    ::ll::UntypedStorage<8, 24> mUnkd618b6;
    ::ll::UntypedStorage<8, 24> mUnkca76d2;
    ::ll::UntypedStorage<8, 32> mUnkbc2048;
    ::ll::UntypedStorage<8, 8>  mUnka64621;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TransportFeedback() /*override*/;

    virtual uint64 BlockLength() const /*override*/;

    virtual bool Create(
        uchar*                                                         packet,
        uint64*                                                        position,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportFeedback();

#if defined(LL_PLAT_A)
    MCNAPI explicit TransportFeedback(bool include_timestamps);

    MCNAPI TransportFeedback(::webrtc::rtcp::TransportFeedback const&);

    MCNAPI TransportFeedback(::webrtc::rtcp::TransportFeedback&& other);

    MCNAPI bool AddDeltaSize(uchar delta_size);

    MCNAPI bool AddMissingPackets(uint64 num_missing_packets);

    MCNAPI bool AddReceivedPacket(ushort sequence_number, ::webrtc::Timestamp timestamp);
#endif

    MCNAPI ::webrtc::Timestamp BaseTime() const;

    MCNAPI void Clear();

    MCNAPI void ForAllPackets(::webrtc::FunctionView<void(ushort, ::webrtc::TimeDelta)> handler) const;

    MCNAPI ::webrtc::TimeDelta GetBaseDelta(::webrtc::Timestamp prev_timestamp) const;

#if defined(LL_PLAT_A)
    MCNAPI ushort GetBaseSequence() const;

    MCNAPI ::std::vector<::webrtc::rtcp::TransportFeedback::ReceivedPacket> const& GetReceivedPackets() const;

    MCNAPI bool IsConsistent() const;

    MCNAPI uint64 PaddingLength() const;
#endif

    MCNAPI bool Parse(::webrtc::rtcp::CommonHeader const& packet);

#if defined(LL_PLAT_A)
    MCNAPI void SetBase(ushort base_sequence, ::webrtc::Timestamp ref_timestamp);

    MCNAPI void SetFeedbackSequenceNumber(uchar feedback_sequence);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TransportFeedback(bool include_timestamps);

    TransportFeedback(::webrtc::rtcp::TransportFeedback const&) = default;

    TransportFeedback(::webrtc::rtcp::TransportFeedback&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportFeedback& operator=(TransportFeedback const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::rtcp::TransportFeedback> ParseFrom(uchar const* buffer, uint64 length);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool include_timestamps);

    MCNAPI void* $constructor(::webrtc::rtcp::TransportFeedback const&);

    MCNAPI void* $constructor(::webrtc::rtcp::TransportFeedback&& other);
#endif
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
    MCNAPI uint64 $BlockLength() const;

    MCNAPI bool $Create(
        uchar*                                                         packet,
        uint64*                                                        position,
        uint64                                                         max_length,
        ::webrtc::FunctionView<void(::webrtc::ArrayView<uchar const>)> callback
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc::rtcp
