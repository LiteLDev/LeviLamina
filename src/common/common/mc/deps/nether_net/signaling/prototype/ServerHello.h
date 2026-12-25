#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet::P2P { struct NetworkID; }
// clang-format on

namespace NetherNet {

class ServerHello : public ::ll::IndirectReturn<ServerHello> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk221af9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerHello(::NetherNet::P2P::NetworkID const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerHello& operator=(ServerHello const&);
    ServerHello();
    // NOLINTEND
};

} // namespace NetherNet
