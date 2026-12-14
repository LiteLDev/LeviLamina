#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace GameFactory { struct GameOptions; }
namespace GameFactoryImpl { class IGameBuilder; }
// clang-format on

namespace GameFactoryImpl {

// functions
// NOLINTBEGIN
MCNAPI void createGame(::GameFactory::GameOptions&& ops, ::GameFactoryImpl::IGameBuilder& builder);
// NOLINTEND

} // namespace GameFactoryImpl
