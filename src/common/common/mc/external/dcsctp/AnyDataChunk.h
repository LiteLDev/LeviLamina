#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Chunk.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class FSNTag; }
namespace dcsctp { class ImmediateAckFlagTag; }
namespace dcsctp { class MIDTag; }
namespace dcsctp { class PPIDTag; }
namespace dcsctp { class SSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct Data; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class AnyDataChunk : public ::dcsctp::Chunk {
public:
    // AnyDataChunk inner types declare
    // clang-format off
    struct Options;
    // clang-format on

    // AnyDataChunk inner types define
    using ImmediateAckFlag = ::webrtc::StrongAlias<::dcsctp::ImmediateAckFlagTag, bool>;

    struct Options {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk31101b;
        ::ll::UntypedStorage<1, 1> mUnk237a11;
        ::ll::UntypedStorage<1, 1> mUnkd4775c;
        ::ll::UntypedStorage<1, 1> mUnkdf0cfb;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk227696;
    ::ll::UntypedStorage<8, 48> mUnk8a8a3e;
    ::ll::UntypedStorage<1, 1>  mUnk214763;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnyDataChunk() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AnyDataChunk(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> tsn, ::dcsctp::Data data, bool immediate_ack);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyDataChunk(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::SSNTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::PPIDTag, uint>,
        ::std::vector<uchar>,
        ::dcsctp::AnyDataChunk::Options const&
    );

#if defined(LL_PLAT_A)
    AnyDataChunk(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> tsn, ::dcsctp::Data data, bool immediate_ack);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnyDataChunk& operator=(AnyDataChunk const&);
    AnyDataChunk();
    AnyDataChunk(AnyDataChunk const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::webrtc::StrongAlias<::dcsctp::TSNTag, uint> tsn, ::dcsctp::Data data, bool immediate_ack);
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
