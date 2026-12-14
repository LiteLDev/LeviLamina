#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
// clang-format on

namespace CryptoUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::std::string> getFileChecksum(::Core::PathView path);
// NOLINTEND

} // namespace CryptoUtils
