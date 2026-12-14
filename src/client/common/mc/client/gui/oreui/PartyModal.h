#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/ModalType.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct RealmId; }
// clang-format on

namespace OreUI::EntryPoints::PartyModal {

// functions
// NOLINTBEGIN
MCNAPI ::std::string composeInvitePartyToCreatedRealmRoute(::Realms::RealmId realmId);

MCNAPI ::std::string composeRouteForModal(::OreUI::EntryPoints::PartyModal::ModalType modal);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[30]> INVITE_PARTY_TO_REALM_TAB();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[13]> ROUTE();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> DECLINE_TRAVEL_TAB();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> REALM_ID_PARAM();
#endif
// NOLINTEND

} // namespace OreUI::EntryPoints::PartyModal
