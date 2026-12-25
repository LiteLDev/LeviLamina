#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Rpc { class RpcService; }
// clang-format on

namespace Editor::Rpc::Generated {

class ClientSmartFillInteractiveToolRemoteProxy
: public ::ll::IndirectReturn<ClientSmartFillInteractiveToolRemoteProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6f43a9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientSmartFillInteractiveToolRemoteProxy(::Editor::Rpc::RpcService&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientSmartFillInteractiveToolRemoteProxy& operator=(ClientSmartFillInteractiveToolRemoteProxy const&);
    ClientSmartFillInteractiveToolRemoteProxy();
    // NOLINTEND
};

} // namespace Editor::Rpc::Generated
