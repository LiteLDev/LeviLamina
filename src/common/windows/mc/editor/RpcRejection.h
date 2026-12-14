#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Rpc {

struct RpcRejection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkd3849f;
    ::ll::UntypedStorage<8, 32> mUnk716da3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RpcRejection(::Editor::Rpc::RpcRejection const&);

    MCNAPI ~RpcRejection();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcRejection& operator=(RpcRejection const&);
    RpcRejection();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Rpc::RpcRejection const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
