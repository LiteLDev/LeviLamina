#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemColor.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockColor.h"
#endif

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
// clang-format on

namespace ItemColorUtil {

// functions
// NOLINTBEGIN
MCNAPI ::ItemColor fromColor(::mce::Color const& color);

MCNAPI ::ItemColor fromName(::std::string const& name);

#if defined(LL_PLAT_A)
MCNAPI ::ItemColor fromBlockColor(::BlockColor color);

MCNAPI ::ItemColor fromInt(int auxValue);

MCNAPI ::mce::Color getColor(::ItemColor color);

MCNAPI ::std::string const& getName(::ItemColor color);

MCNAPI ::std::string const& getNameMixedCase(::ItemColor color);

MCNAPI ::std::string_view getNameSnakeCase(::ItemColor color);

MCNAPI int getRGBColor(::ItemColor color);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::std::pair<::ItemColor, int>, 16> const& itemColorToRGB();
// NOLINTEND

} // namespace ItemColorUtil
