#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class BlockState;
// clang-format on

namespace BlockDescriptorStateResolver {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<int>
helpResolveBlockStateValue(::BlockState const& state, ::BlockDescriptor::State const& stateProxy);
// NOLINTEND

} // namespace BlockDescriptorStateResolver
