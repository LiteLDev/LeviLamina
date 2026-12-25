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
namespace dcsctp { struct InitChunkConfig; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class InitChunk : public ::dcsctp::Chunk, public ::dcsctp::TLVTrait<::dcsctp::InitChunkConfig> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk25cfe4;
    ::ll::UntypedStorage<4, 4>  mUnkcf29e7;
    ::ll::UntypedStorage<2, 2>  mUnk70a501;
    ::ll::UntypedStorage<2, 2>  mUnk52c50c;
    ::ll::UntypedStorage<4, 4>  mUnkdb5118;
    ::ll::UntypedStorage<8, 24> mUnkc70141;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SerializeTo(::std::vector<uchar>& out) const /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual ~InitChunk() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InitChunk(::dcsctp::InitChunk&&) = default;

    InitChunk(
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint>,
        uint,
        ushort,
        ushort,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::dcsctp::Parameters
    );

    ::dcsctp::InitChunk& operator=(::dcsctp::InitChunk&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InitChunk& operator=(InitChunk const&);
    InitChunk();
    InitChunk(InitChunk const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::InitChunk> Parse(::webrtc::ArrayView<uchar const> data);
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
