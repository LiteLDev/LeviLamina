#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Bedrock::JavaUtil::Detail {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<void> _runOnUiThread(::brstd::function_ref<void()> callback);
// NOLINTEND

} // namespace Bedrock::JavaUtil::Detail
