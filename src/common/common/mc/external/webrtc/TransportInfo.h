#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct TransportDescription; }
// clang-format on

namespace webrtc {

struct TransportInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk690857;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 88)> mUnk49d2b7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TransportInfo();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TransportInfo() = default;

    TransportInfo(::std::string const&, ::webrtc::TransportDescription const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportInfo& operator=(TransportInfo const&);
    TransportInfo(TransportInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
