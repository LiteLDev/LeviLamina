#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

namespace FlatWorldOptionsHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getJSON(::LevelData const& levelData);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::fmt::v11::fstring<::std::string&> const& airBufferJSON();

MCNAPI ::fmt::v11::fstring<::std::string&> const& defaultJSON();
#endif
// NOLINTEND

} // namespace FlatWorldOptionsHelper
