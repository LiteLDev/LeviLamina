#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Rpc {

struct RpcResultStreamBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk5c2996;
    ::ll::UntypedStorage<4, 4>  mUnk230992;
    ::ll::UntypedStorage<1, 1>  mUnkca0e32;
    ::ll::UntypedStorage<8, 24> mUnkaaccce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RpcResultStreamBatch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcResultStreamBatch& operator=(RpcResultStreamBatch const&);
    RpcResultStreamBatch();
    RpcResultStreamBatch(RpcResultStreamBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
