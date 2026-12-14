#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class BlockPos;
class BlockType;
// clang-format on

namespace VanillaBlockActorFactory {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::BlockActor> createBlockActor(
    ::BlockPos const&  pos,
    ::BlockType const& block
);
// NOLINTEND

} // namespace VanillaBlockActorFactory
