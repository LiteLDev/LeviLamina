#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace VanillaSystems { class IActorAdapter; }
namespace VanillaSystems { class IBlockSourceFactoryAdapter; }
// clang-format on

namespace VanillaSystems {

struct ActorMoveArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::VanillaSystems::IActorAdapter*              mActorAdapter;
    ::VanillaSystems::IBlockSourceFactoryAdapter* mBlockSourceFactoryAdapter;
    // NOLINTEND
};

} // namespace VanillaSystems
