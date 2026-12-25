#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Rpc { class RpcService; }
// clang-format on

namespace Editor::Rpc::Generated {

class ClientFilesystemServiceRemoteProxy : public ::ll::IndirectReturn<ClientFilesystemServiceRemoteProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka38468;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientFilesystemServiceRemoteProxy(::Editor::Rpc::RpcService&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientFilesystemServiceRemoteProxy& operator=(ClientFilesystemServiceRemoteProxy const&);
    ClientFilesystemServiceRemoteProxy();
    // NOLINTEND
};

} // namespace Editor::Rpc::Generated
