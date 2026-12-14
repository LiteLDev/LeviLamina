#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/RpcError.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Rpc { struct RpcRejection; }
// clang-format on

namespace Editor::Rpc {

class RpcPromise {
public:
    // RpcPromise inner types define
    using OnCompleteHandler =
        ::std::function<void(::Editor::Rpc::RpcRejection, ::entt::meta_type, ::entt::meta_any const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkf81a55;
    ::ll::UntypedStorage<1, 1>  mUnk45c640;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void reject(::std::string detail);
#endif

    MCNAPI void reject(::Editor::Rpc::RpcError error);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RpcPromise() = default;

    RpcPromise(::Editor::Rpc::RpcPromise const&) = default;

    RpcPromise(::Editor::Rpc::RpcPromise&&) = default;

    ::Editor::Rpc::RpcPromise& operator=(::Editor::Rpc::RpcPromise const&) = default;

    ::Editor::Rpc::RpcPromise& operator=(::Editor::Rpc::RpcPromise&&) = default;
    // NOLINTEND
};

} // namespace Editor::Rpc
