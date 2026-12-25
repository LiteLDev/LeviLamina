#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Chunk.h"
#include "mc/external/dcsctp/TLVTrait.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Parameters; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { class VerificationTagTag; }
namespace dcsctp { struct InitAckChunkConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class InitAckChunk : public ::dcsctp::Chunk, public ::dcsctp::TLVTrait<::dcsctp::InitAckChunkConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk8402f8;
    ::ll::UntypedStorage<4, 4>  mUnk9af776;
    ::ll::UntypedStorage<2, 2>  mUnk6329bb;
    ::ll::UntypedStorage<2, 2>  mUnk67847e;
    ::ll::UntypedStorage<4, 4>  mUnk9202d4;
    ::ll::UntypedStorage<8, 24> mUnk71d1a7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~InitAckChunk() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InitAckChunk(::dcsctp::InitAckChunk&&) = default;

    InitAckChunk(
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint>,
        uint,
        ushort,
        ushort,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::dcsctp::Parameters
    );

    ::dcsctp::InitAckChunk& operator=(::dcsctp::InitAckChunk&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InitAckChunk& operator=(InitAckChunk const&);
    InitAckChunk();
    InitAckChunk(InitAckChunk const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::InitAckChunk> Parse(::webrtc::ArrayView<uchar const> data);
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
