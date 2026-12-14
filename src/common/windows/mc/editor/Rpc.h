#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Rpc { class RpcService; }
namespace Scripting { struct ModuleBinding; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Rpc {

// functions
// NOLINTBEGIN
MCNAPI void bindResultStreamTypes(::cereal::ReflectionCtx& ctx);

MCNAPI ::Scripting::ModuleBinding buildRpcResultStreamRpcModule(::Editor::Rpc::RpcService& rpcService);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string_view const& RESULT_STREAM_BATCH_TOO_LARGE();

MCNAPI ::std::string_view const& RESULT_STREAM_CANCELLED();

MCNAPI ::std::string_view const& RESULT_STREAM_NOT_FOUND();
// NOLINTEND

} // namespace Editor::Rpc
