#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Level;
// clang-format on

namespace EquipItemDefinitionVersioning {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool isSupported(::Level const& level, ::BaseGameVersion version);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool isSupported(::Level const& level, ::BaseGameVersion const version);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::BaseGameVersion const& EXCLUDE_ILLAGERBANNER_VERSION();
// NOLINTEND

} // namespace EquipItemDefinitionVersioning
