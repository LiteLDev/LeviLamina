#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/ContainerType.h"
#endif

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
// clang-format on

namespace OreUIGameplayUtils {

// functions
// NOLINTBEGIN
MCNAPI bool isUsingExperimentalGameplayScreens(::IOptionRegistry const& options);

MCNAPI bool supportsGameplayScreens();

#if defined(LL_PLAT_A)
MCNAPI bool isContainerManagedByExperimentalGameplayScreen(
    ::IOptionRegistry const&             options,
    ::SharedTypes::Legacy::ContainerType containerType
);

MCNAPI bool isUsingWebComponentsGameplayScreens(::IOptionRegistry const& options);
#endif
// NOLINTEND

} // namespace OreUIGameplayUtils
