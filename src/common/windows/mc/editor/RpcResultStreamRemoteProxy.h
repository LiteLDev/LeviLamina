#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
namespace Editor::Rpc { class RpcService; }
namespace Editor::Rpc { struct RpcRejection; }
namespace Editor::Rpc { struct RpcResultStreamBatch; }
namespace Editor::Rpc { struct RpcResultStreamRequest; }
// clang-format on

namespace Editor::Rpc {

class RpcResultStreamRemoteProxy : public ::ll::IndirectReturn<RpcResultStreamRemoteProxy> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb8d200;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Editor::Task<::nonstd::expected<bool, ::Editor::Rpc::RpcRejection>, ::Editor::CoroutineStatus>
    cancel(uint64 streamId);

    MCNAPI ::Editor::Task<
        ::nonstd::expected<::Editor::Rpc::RpcResultStreamBatch, ::Editor::Rpc::RpcRejection>,
        ::Editor::CoroutineStatus>
    read(::Editor::Rpc::RpcResultStreamRequest const& request);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RpcResultStreamRemoteProxy(::Editor::Rpc::RpcService&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RpcResultStreamRemoteProxy& operator=(RpcResultStreamRemoteProxy const&);
    RpcResultStreamRemoteProxy();
    // NOLINTEND
};

} // namespace Editor::Rpc
