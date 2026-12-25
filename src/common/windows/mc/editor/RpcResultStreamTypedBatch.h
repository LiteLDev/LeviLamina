#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Rpc {

template <typename T0>
struct RpcResultStreamTypedBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkb555e1;
    ::ll::UntypedStorage<1, 1>  mUnkd13926;
    ::ll::UntypedStorage<8, 32> mUnkd0de38;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RpcResultStreamTypedBatch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcResultStreamTypedBatch& operator=(RpcResultStreamTypedBatch const&);

    RpcResultStreamTypedBatch();

    RpcResultStreamTypedBatch(RpcResultStreamTypedBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
