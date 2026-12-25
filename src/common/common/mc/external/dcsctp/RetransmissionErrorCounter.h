#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { struct DcSctpOptions; }
// clang-format on

namespace dcsctp {

class RetransmissionErrorCounter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbede5e;
    ::ll::UntypedStorage<4, 8>  mUnk812d8d;
    ::ll::UntypedStorage<4, 4>  mUnke8ea91;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Clear();

    MCNAPI bool Increment(::std::string_view reason);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RetransmissionErrorCounter(::std::string_view, ::dcsctp::DcSctpOptions const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RetransmissionErrorCounter& operator=(RetransmissionErrorCounter const&);
    RetransmissionErrorCounter();
    // NOLINTEND
};

} // namespace dcsctp
