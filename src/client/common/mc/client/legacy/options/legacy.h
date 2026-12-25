#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace mce { class UUID; }
#endif
// clang-format on

namespace legacy {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<uint, ::std::string> const& getMappedSkinNames();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::std::string> const& DEFAULT_PACK_SKIN_NAMES();

MCNAPI ::mce::UUID const& DEFAULT_PACK_UUID();
#endif
// NOLINTEND

} // namespace legacy
