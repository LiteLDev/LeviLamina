#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Chunk.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { struct ShutdownAckChunkConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace dcsctp {

class ShutdownAckChunk : public ::dcsctp::Chunk, public ::dcsctp::TLVTrait<::dcsctp::ShutdownAckChunkConfig> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~ShutdownAckChunk() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShutdownAckChunk() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::ShutdownAckChunk> Parse(::webrtc::ArrayView<uchar const> data);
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
