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
#if defined(LL_PLAT_C)
    MCNAPI ~RpcResultStreamPayload();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RpcResultStreamPayload& operator=(RpcResultStreamPayload const&);
    RpcResultStreamPayload();
#endif

#if defined(LL_PLAT_C)
    RpcResultStreamPayload& operator=(RpcResultStreamPayload const&);
    RpcResultStreamPayload();
    RpcResultStreamPayload(RpcResultStreamPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::Rpc
