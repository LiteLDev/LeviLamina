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
    // prevent constructor by default
    // NOLINTBEGIN
    ServerHelloGreeting& operator=(ServerHelloGreeting const&);
    ServerHelloGreeting();
    // NOLINTEND
};

} // namespace Editor::Rpc
