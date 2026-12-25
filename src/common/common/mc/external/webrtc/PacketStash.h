#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

// abseil definitions
namespace absl::hash_internal {
template <typename T>
struct Hash;
}

namespace webrtc {

class PacketStash {
public:
    // PacketStash inner types declare
    // clang-format off
    struct StashedPacket;
    // clang-format on

    // PacketStash inner types define
    struct StashedPacket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk90ae1c;
        ::ll::UntypedStorage<8, 8> mUnk5590af;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~StashedPacket();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StashedPacket& operator=(StashedPacket const&);
        StashedPacket();
        StashedPacket(StashedPacket const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkd6fa64;
    ::ll::UntypedStorage<8, 24> mUnkeddee0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PacketStash();

    MCNAPI void Add(::webrtc::ArrayView<uchar const> packet);

    MCNAPI bool AddIfUnique(::webrtc::ArrayView<uchar const> packet);

    MCNAPI ::webrtc::ArrayView<uchar const> GetNext();

    MCNAPI void Prune(uint max_size);

#if !defined(LL_PLAT_A)
    MCNAPI void clear();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketStash() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketStash& operator=(PacketStash const&);
    PacketStash(PacketStash const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
