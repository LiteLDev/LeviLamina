#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet::P2P { struct NetworkID; }
// clang-format on

namespace NetherNet {

class ClientHello : public ::ll::IndirectReturn<ClientHello> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkee380b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientHello(::NetherNet::P2P::NetworkID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientHello& operator=(ClientHello const&);
    ClientHello();
    // NOLINTEND
};

} // namespace NetherNet
