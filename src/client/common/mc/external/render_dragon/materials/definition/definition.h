#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/render_dragon/materials/definition/BlendMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace dragon::materials::definition { struct BlendModeHasher; }
#endif
// clang-format on

namespace dragon::materials::definition {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<
    ::dragon::materials::definition::BlendMode,
    ::std::string,
    ::dragon::materials::definition::BlendModeHasher,
    ::std::equal_to<::dragon::materials::definition::BlendMode>> const& BlendModeStringMapping();
#endif
// NOLINTEND

} // namespace dragon::materials::definition
