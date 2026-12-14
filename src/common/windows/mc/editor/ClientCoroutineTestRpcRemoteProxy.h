#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Rpc { class RpcService; }
// clang-format on

namespace Editor::Rpc::Generated {

class ClientCoroutineTestRpcRemoteProxy : public ::ll::IndirectReturn<ClientCoroutineTestRpcRemoteProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk204a9a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientCoroutineTestRpcRemoteProxy(::Editor::Rpc::RpcService&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientCoroutineTestRpcRemoteProxy& operator=(ClientCoroutineTestRpcRemoteProxy const&);
    ClientCoroutineTestRpcRemoteProxy();
    // NOLINTEND
};

} // namespace Editor::Rpc::Generated
