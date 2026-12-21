#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace filterPrefixes {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[17]> DressingRoomBodyPrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[19]> DressingRoomEmotePrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> DressingRoomStylePrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[22]> MainMenuPrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[17]> OfferTypePrefix();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[8]> CreatorPrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> GraphicsPrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> InstallStatePrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> PackTypePrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> PriceRangePrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> RatingRangePrefix();

MCNAPI ::std::add_lvalue_reference_t<char const[14]> WorldTemplatePrefix();
#endif
// NOLINTEND

} // namespace filterPrefixes
