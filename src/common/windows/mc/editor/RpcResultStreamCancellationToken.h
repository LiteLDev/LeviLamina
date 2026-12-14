#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Rpc {

class RpcResultStreamCancellationToken {
public:
    // RpcResultStreamCancellationToken inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // RpcResultStreamCancellationToken inner types define
    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnkc0fb93;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk882406;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~RpcResultStreamCancellationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RpcResultStreamCancellationToken(
        ::std::shared_ptr<::Editor::Rpc::RpcResultStreamCancellationToken::State>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    RpcResultStreamCancellationToken& operator=(RpcResultStreamCancellationToken const&);
    RpcResultStreamCancellationToken();
#endif

#if defined(LL_PLAT_C)
    RpcResultStreamCancellationToken& operator=(RpcResultStreamCancellationToken const&);
    RpcResultStreamCancellationToken();
    RpcResultStreamCancellationToken(RpcResultStreamCancellationToken const&);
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
