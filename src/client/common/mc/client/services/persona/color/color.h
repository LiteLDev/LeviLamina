#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/persona/PersonaColorOption.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
namespace persona::color { class SwatchListInfo; }
// clang-format on

namespace persona::color {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI uint64
getSwatchIndexByColorOptionAndColor(::persona::PersonaColorOption colorOption, ::mce::Color const& colorToFind);
#endif

#if defined(LL_PLAT_A)
MCNAPI uint64
getSwatchIndexByColorOptionAndColor(::persona::PersonaColorOption const colorOption, ::mce::Color const& colorToFind);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::persona::color::SwatchListInfo getSwatchListInfoByColorOption(::persona::PersonaColorOption colorOption);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::persona::color::SwatchListInfo getSwatchListInfoByColorOption(::persona::PersonaColorOption const colorOption);
#endif
// NOLINTEND

} // namespace persona::color
