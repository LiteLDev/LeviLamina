#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/block/actor/BlockActorType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockActor;
class BlockPos;
class BlockType;
#endif
// clang-format on

namespace BlockActorFactory {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::BlockActorType, ::std::string> const& getClassIdMap();
#endif

#if defined(LL_PLAT_A)
MCNAPI void clearBlockActorCreationFunction();

MCNAPI ::std::shared_ptr<::BlockActor> createBlockActor(::BlockPos const& pos, ::BlockType const& block);

MCNAPI void setBlockActorCreationFunction(
    ::std::function<::std::shared_ptr<::BlockActor>(::BlockPos const&, ::BlockType const&)> function
);
#endif
// NOLINTEND

} // namespace BlockActorFactory
