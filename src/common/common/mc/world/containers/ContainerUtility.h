#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class BlockActor;
class Container;
#endif
class ContainerComponent;
#if defined(LL_PLAT_A)
class IBlockSource;
#endif
// clang-format on

namespace ContainerUtility {

// functions
// NOLINTBEGIN
MCNAPI ::ContainerComponent* getNotNoneTypeContainerComponentFromActor(::Actor* actor);

#if defined(LL_PLAT_A)
MCNAPI void markBlockActorContainerChanged(::IBlockSource& region, ::BlockActor& blockActor);

MCNAPI ::Container* tryGetBlockActorContainer(::BlockActor& blockActor);
#endif
// NOLINTEND

} // namespace ContainerUtility
