#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Rpc { class RpcService; }
// clang-format on

namespace Editor::Rpc::Generated {

class ClientFloodInteractiveToolRemoteProxy : public ::ll::IndirectReturn<ClientFloodInteractiveToolRemoteProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka24253;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientFloodInteractiveToolRemoteProxy(::Editor::Rpc::RpcService&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientFloodInteractiveToolRemoteProxy& operator=(ClientFloodInteractiveToolRemoteProxy const&);
    ClientFloodInteractiveToolRemoteProxy();
    // NOLINTEND
};

} // namespace Editor::Rpc::Generated
