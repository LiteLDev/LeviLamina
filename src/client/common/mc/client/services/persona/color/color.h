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
MCNAPI uint64
getSwatchIndexByColorOptionAndColor(::persona::PersonaColorOption colorOption, ::mce::Color const& colorToFind);

MCNAPI ::persona::color::SwatchListInfo getSwatchListInfoByColorOption(::persona::PersonaColorOption colorOption);
// NOLINTEND

} // namespace persona::color
