#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/item/ItemColor.h"
#endif
#include "mc/world/level/block/BlockColor.h"

namespace BlockColorUtil {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::BlockColor fromInt(int auxValue);

MCNAPI ::BlockColor fromItemColor(::ItemColor color);

MCNAPI ::std::string const& getName(::BlockColor color);

MCNAPI ::std::string const& getNameMixedCase(::BlockColor color);

MCNAPI ::std::string const& getNameSnakeCase(::BlockColor color);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::BlockColor, 16>& RAINBOW();
// NOLINTEND

} // namespace BlockColorUtil
