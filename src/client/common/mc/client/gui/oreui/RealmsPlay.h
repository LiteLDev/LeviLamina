#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct RealmId; }
// clang-format on

namespace OreUI::EntryPoints::RealmsPlay {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string composeRoute(::std::optional<::Realms::RealmId> realmId);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string composeRoute(::std::optional<::Realms::RealmId> const realmId);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[13]> ROUTE();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::RealmsPlay
