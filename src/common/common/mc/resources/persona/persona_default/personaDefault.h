#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace personaDefault {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI bool isBuiltinSkinPack(::mce::UUID const& packId);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool isBuiltinPack(::mce::UUID const& packId);

MCNAPI bool isCustomSkinPack(::mce::UUID const& packId);

MCNAPI bool isPersonaPack(::mce::UUID const& packId);

MCNAPI bool isPersonaSkinPack(::mce::UUID const& packId);

MCNAPI bool isVanillaSkinPack(::mce::UUID const& packId);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::set<::mce::UUID> const& ALLOW_ITEM_LIST();

MCNAPI ::std::vector<::std::string> const& EMOTE_LIST();
// NOLINTEND

} // namespace personaDefault
