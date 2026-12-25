#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/util/storage_utils/PreparationResult.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class PathView; }
// clang-format on

namespace StorageUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Threading::Async<::StorageUtils::PreparationResult>
prepareForWrite(::Core::PathView destinationPath, uint64 bytesToWrite, uint64 minimumFreeSpaceAfterWrite);
// NOLINTEND

} // namespace StorageUtils
