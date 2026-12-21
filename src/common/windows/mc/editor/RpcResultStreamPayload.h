#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Rpc {

struct RpcResultStreamPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk19bc71;
    ::ll::UntypedStorage<8, 24> mUnk85b603;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RpcResultStreamPayload();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcResultStreamPayload& operator=(RpcResultStreamPayload const&);
    RpcResultStreamPayload();
    RpcResultStreamPayload(RpcResultStreamPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
