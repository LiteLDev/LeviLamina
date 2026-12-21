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
    MCNAPI ~RpcResultStreamCancellationToken();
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
    RpcResultStreamCancellationToken& operator=(RpcResultStreamCancellationToken const&);
    RpcResultStreamCancellationToken();
    RpcResultStreamCancellationToken(RpcResultStreamCancellationToken const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Rpc
