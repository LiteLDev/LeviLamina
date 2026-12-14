#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/InteractiveToolError.h"

// auto generated forward declare list
// clang-format off
namespace Editor::InteractiveTools { struct Capabilities; }
namespace Editor::Rpc { class RpcService; }
namespace Editor::Rpc { struct RpcRejection; }
// clang-format on

namespace Editor::Rpc::Generated {

class ClientInteractiveToolServiceRemoteProxy : public ::ll::IndirectReturn<ClientInteractiveToolServiceRemoteProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5e3b74;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void deactivate(
        uint64 sessionId,
        ::std::function<
            void(::nonstd::expected<::Editor::InteractiveTools::InteractiveToolError, ::Editor::Rpc::RpcRejection>)>
            callback
    );

    MCNAPI void getCapabilities(
        ::std::function<void(::nonstd::expected<::Editor::InteractiveTools::Capabilities, ::Editor::Rpc::RpcRejection>)>
            callback
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientInteractiveToolServiceRemoteProxy(::Editor::Rpc::RpcService&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientInteractiveToolServiceRemoteProxy& operator=(ClientInteractiveToolServiceRemoteProxy const&);
    ClientInteractiveToolServiceRemoteProxy();
    // NOLINTEND
};

} // namespace Editor::Rpc::Generated
