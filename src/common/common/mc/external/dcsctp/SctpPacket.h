#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Chunk; }
namespace dcsctp { class VerificationTagTag; }
namespace dcsctp { struct CommonHeader; }
namespace dcsctp { struct DcSctpOptions; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class SctpPacket {
public:
    // SctpPacket inner types declare
    // clang-format off
    class Builder;
    struct ChunkDescriptor;
    // clang-format on

    // SctpPacket inner types define
    class Builder {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnked4f68;
        ::ll::UntypedStorage<2, 2>  mUnk1a16e0;
        ::ll::UntypedStorage<2, 2>  mUnkaf7f3e;
        ::ll::UntypedStorage<8, 8>  mUnk24297c;
        ::ll::UntypedStorage<8, 24> mUnk9628ed;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Builder(
            ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> verification_tag,
            ::dcsctp::DcSctpOptions const&                            options
        );

#if !defined(LL_PLAT_A)
        MCNAPI ~Builder();
#endif

        MCNAPI ::dcsctp::SctpPacket::Builder& Add(::dcsctp::Chunk const& chunk);

        MCNAPI ::std::vector<uchar> Build(bool write_checksum);

        MCNAPI uint64 bytes_remaining() const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Builder(::dcsctp::SctpPacket::Builder&&) = default;

        ::dcsctp::SctpPacket::Builder& operator=(::dcsctp::SctpPacket::Builder&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Builder& operator=(Builder const&);
        Builder();
        Builder(Builder const&);
#endif

#if defined(LL_PLAT_A)
        Builder& operator=(Builder const&);
        Builder();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> verification_tag,
            ::dcsctp::DcSctpOptions const&                            options
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ChunkDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnkba1ba9;
        ::ll::UntypedStorage<1, 1>  mUnkce1afa;
        ::ll::UntypedStorage<8, 16> mUnk1055d1;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ChunkDescriptor(uchar, uchar, ::webrtc::ArrayView<uchar const>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ChunkDescriptor& operator=(ChunkDescriptor const&);
        ChunkDescriptor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk813970;
    ::ll::UntypedStorage<8, 24> mUnkdd3859;
    ::ll::UntypedStorage<8, 24> mUnk18cc8e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SctpPacket(::dcsctp::SctpPacket const&) = default;

    SctpPacket(::dcsctp::SctpPacket&&) = default;

    SctpPacket(
        ::dcsctp::CommonHeader const&,
        ::std::vector<uchar>,
        ::std::vector<::dcsctp::SctpPacket::ChunkDescriptor>
    );

    ::dcsctp::SctpPacket& operator=(::dcsctp::SctpPacket const&) = default;

    ::dcsctp::SctpPacket& operator=(::dcsctp::SctpPacket&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SctpPacket();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::SctpPacket>
    Parse(::webrtc::ArrayView<uchar const> data, ::dcsctp::DcSctpOptions const& options);
    // NOLINTEND
};

} // namespace dcsctp
