#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace JsonRpc {

// functions
// NOLINTBEGIN
MCNAPI ::std::pair<::Bedrock::Threading::Async<::Bedrock::Result<void>>, ::Bedrock::Threading::Async<::std::error_code>>
makeErroredSendResult(::std::error_code error);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::string const& CANCEL_REQUEST_VALUE();
#endif

MCNAPI ::std::string const& ERROR_CODE_KEY();

MCNAPI ::std::string const& ERROR_KEY();

MCNAPI ::std::string const& ID_KEY();

MCNAPI ::std::string const& INNER_ID_KEY();

MCNAPI ::std::string const& JSONRPC_KEY();

MCNAPI ::std::string const& JSONRPC_VERSION();

MCNAPI ::std::string const& METHOD_KEY();

MCNAPI ::std::string const& PARAMS_KEY();

MCNAPI ::std::string const& RESULT_KEY();
// NOLINTEND

} // namespace JsonRpc
