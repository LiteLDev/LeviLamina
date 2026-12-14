#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Chunk.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class IsUnorderedTag; }
namespace dcsctp { class MIDTag; }
namespace dcsctp { class SSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class AnyForwardTsnChunk : public ::dcsctp::Chunk {
public:
    // AnyForwardTsnChunk inner types declare
    // clang-format off
    struct SkippedStream;
    // clang-format on

    // AnyForwardTsnChunk inner types define
    struct SkippedStream {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2> mUnk8f4fcf;
        ::ll::UntypedStorage<2, 2> mUnk50930b;
        ::ll::UntypedStorage<1, 1> mUnkca89bc;
        ::ll::UntypedStorage<4, 4> mUnk6557ab;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SkippedStream(
            ::webrtc::StrongAlias<::dcsctp::IsUnorderedTag, bool>,
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>
        );

        SkippedStream(
            ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
            ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SkippedStream& operator=(SkippedStream const&);
        SkippedStream();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkfb4629;
    ::ll::UntypedStorage<8, 24> mUnk5a6e7a;
#if !defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } $zeroSizedEnd;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnyForwardTsnChunk() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AnyForwardTsnChunk(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>              new_cumulative_tsn,
        ::std::vector<::dcsctp::AnyForwardTsnChunk::SkippedStream> skipped_streams
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AnyForwardTsnChunk(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>              new_cumulative_tsn,
        ::std::vector<::dcsctp::AnyForwardTsnChunk::SkippedStream> skipped_streams
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnyForwardTsnChunk& operator=(AnyForwardTsnChunk const&);
    AnyForwardTsnChunk();
    AnyForwardTsnChunk(AnyForwardTsnChunk const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>              new_cumulative_tsn,
        ::std::vector<::dcsctp::AnyForwardTsnChunk::SkippedStream> skipped_streams
    );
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
