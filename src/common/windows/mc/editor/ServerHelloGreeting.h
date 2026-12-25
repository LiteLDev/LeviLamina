#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Rpc {

struct ServerHelloGreeting {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkc31b6a;
    ::ll::UntypedStorage<4, 4>  mUnke5f82b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServerHelloGreeting();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerHelloGreeting& operator=(ServerHelloGreeting const&);
    ServerHelloGreeting();
    ServerHelloGreeting(ServerHelloGreeting const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
