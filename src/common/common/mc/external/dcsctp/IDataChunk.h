#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/AnyDataChunk.h"
#include "mc/external/dcsctp/Chunk.h"
#include "mc/external/dcsctp/Data.h"
#include "mc/external/dcsctp/TLVTrait.h"
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class FSNTag; }
namespace dcsctp { class MIDTag; }
namespace dcsctp { class PPIDTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { struct IDataChunkConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class IDataChunk : public ::dcsctp::AnyDataChunk, public ::dcsctp::TLVTrait<::dcsctp::IDataChunkConfig> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~IDataChunk() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IDataChunk(
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::MIDTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::PPIDTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::FSNTag, uint>,
        ::std::vector<uchar>,
        ::dcsctp::AnyDataChunk::Options const&
    );

    IDataChunk(::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::Data&&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IDataChunk();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::IDataChunk> Parse(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
