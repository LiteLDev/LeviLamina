#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Chunk.h"
#include "mc/external/dcsctp/TLVTrait.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct SackChunkConfig; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class SackChunk : public ::dcsctp::Chunk, public ::dcsctp::TLVTrait<::dcsctp::SackChunkConfig> {
public:
    // SackChunk inner types declare
    // clang-format off
    struct GapAckBlock;
    // clang-format on

    // SackChunk inner types define
    struct GapAckBlock {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2> mUnk8bb214;
        ::ll::UntypedStorage<2, 2> mUnk636eb2;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        GapAckBlock(ushort, ushort);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        GapAckBlock& operator=(GapAckBlock const&);
        GapAckBlock();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk665a75;
    ::ll::UntypedStorage<4, 4>                     mUnk748d22;
    ::ll::UntypedStorage<8, 24>                    mUnkcc7dc3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkf17e0e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~SackChunk() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SackChunk(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             cumulative_tsn_ack,
        uint                                                      a_rwnd,
        ::std::vector<::dcsctp::SackChunk::GapAckBlock>           gap_ack_blocks,
        ::std::set<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> duplicate_tsns
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SackChunk(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             cumulative_tsn_ack,
        uint                                                      a_rwnd,
        ::std::vector<::dcsctp::SackChunk::GapAckBlock>           gap_ack_blocks,
        ::std::set<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> duplicate_tsns
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SackChunk& operator=(SackChunk const&);
    SackChunk();
    SackChunk(SackChunk const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::SackChunk> Parse(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             cumulative_tsn_ack,
        uint                                                      a_rwnd,
        ::std::vector<::dcsctp::SackChunk::GapAckBlock>           gap_ack_blocks,
        ::std::set<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> duplicate_tsns
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SerializeTo(::std::vector<uchar>& out) const;

    MCNAPI ::std::string $ToString() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
