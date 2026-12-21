#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace personaDefault::skinRepository {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::mce::UUID const& getVanillaSkinPackUUID();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::UUID const& getCustomSkinPackUUID();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::mce::UUID const& PERSONA_SKIN_PACK_UUID();

#if defined(LL_PLAT_C)
MCNAPI ::std::string_view const& CUSTOM_SKIN_PACK_UUID_STR();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::string const& PERSONA_SKIN_TYPE();
#endif
// NOLINTEND

} // namespace personaDefault::skinRepository
