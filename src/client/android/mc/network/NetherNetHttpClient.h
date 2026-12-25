#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::Http { class Request; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace NetherNetHttpClient {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Response>
send(::Bedrock::Http::Request request, ::Bedrock::Http::DispatcherInterface& dispatcher, ::TaskGroup& taskGroup);
// NOLINTEND

} // namespace NetherNetHttpClient
