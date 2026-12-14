#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace personaDefault::skinRepository {

// functions
// NOLINTBEGIN
MCNAPI ::mce::UUID const& getVanillaSkinPackUUID();

#if defined(LL_PLAT_A)
MCNAPI ::mce::UUID const& getCustomSkinPackUUID();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string_view const& CUSTOM_SKIN_PACK_UUID_STR();
#endif

MCNAPI ::mce::UUID const& PERSONA_SKIN_PACK_UUID();

MCNAPI ::std::string const& PERSONA_SKIN_TYPE();
// NOLINTEND

} // namespace personaDefault::skinRepository
