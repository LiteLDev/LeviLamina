#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class TSNTag; }
namespace dcsctp { class TieTagTag; }
namespace dcsctp { class VerificationTagTag; }
namespace dcsctp { struct Capabilities; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class StateCookie {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2bb658;
    ::ll::UntypedStorage<4, 4> mUnk94af2d;
    ::ll::UntypedStorage<4, 4> mUnk532ebc;
    ::ll::UntypedStorage<4, 4> mUnke996ba;
    ::ll::UntypedStorage<4, 4> mUnk9ce835;
    ::ll::UntypedStorage<8, 8> mUnk367a12;
    ::ll::UntypedStorage<2, 8> mUnkeb4bbe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::vector<uchar> Serialize();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StateCookie(
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>,
        uint,
        ::webrtc::StrongAlias<::dcsctp::TieTagTag, uint64>,
        ::dcsctp::Capabilities
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StateCookie& operator=(StateCookie const&);
    StateCookie();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::dcsctp::StateCookie> Deserialize(::webrtc::ArrayView<uchar const> cookie);
    // NOLINTEND
};

} // namespace dcsctp
