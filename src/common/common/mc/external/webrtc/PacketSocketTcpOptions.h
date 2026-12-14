#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketSocketTcpOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkb7cba6;
    ::ll::UntypedStorage<8, 24> mUnk5d0d14;
    ::ll::UntypedStorage<8, 24> mUnk894371;
    ::ll::UntypedStorage<8, 8>  mUnk59c4f3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PacketSocketTcpOptions();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketSocketTcpOptions() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketSocketTcpOptions& operator=(PacketSocketTcpOptions const&);
    PacketSocketTcpOptions(PacketSocketTcpOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
