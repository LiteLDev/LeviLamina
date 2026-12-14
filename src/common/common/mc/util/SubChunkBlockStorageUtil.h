#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/SubChunkFormat.h"

// auto generated forward declare list
// clang-format off
class Block;
class CompoundTag;
class IDataInput;
namespace brstd { template <typename T0, typename T1> class function_ref; }
template <typename T0> class SubChunkStorage;
// clang-format on

namespace SubChunkBlockStorageUtil {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::SubChunkStorage<::Block>> makeDeserialized(
    ::IDataInput&                                                      stream,
    ::brstd::function_ref<::Block const*(uint64)> const&               runtimeLookUp,
    ::brstd::function_ref<::Block const*(::CompoundTag const&)> const& persistentLookUp,
    ::SubChunkFormat                                                   format
);
// NOLINTEND

} // namespace SubChunkBlockStorageUtil
