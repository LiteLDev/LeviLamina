#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ECSModule { class IECSModule; }
namespace VanillaSystems { struct ActorMoveArgs; }
namespace VanillaSystems { struct BlockSourceFactoryAdapterComponent; }
template <typename T0> class OptionalGlobal;
// clang-format on

namespace VanillaSystems {

// functions
// NOLINTBEGIN
MCNAPI void createTemporaryBlockSource(
    ::OptionalGlobal<::VanillaSystems::BlockSourceFactoryAdapterComponent> const& adapterComponent
);

MCNAPI void resetTemporaryBlockSource(
    ::OptionalGlobal<::VanillaSystems::BlockSourceFactoryAdapterComponent> const& adapterComponent
);

MCNAPI ::std::unique_ptr<::ECSModule::IECSModule> createActorMoveModule(::VanillaSystems::ActorMoveArgs args);
// NOLINTEND

} // namespace VanillaSystems
