#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/catalog/store_filter/FilterSectionType.h"

namespace StoreFilter {

// functions
// NOLINTBEGIN
MCNAPI ::StoreFilter::FilterSectionType getFilterOptionTypeFromPrefix(::std::string const& prefix);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[17]> BODY_FILTER_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> CREATOR_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[19]> EMOTE_FILTER_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[16]> INSTALLED_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[25]> MAIN_MENU_FILTER_TOGGLE_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[11]> OFFER_TYPE_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> PACK_TYPE_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> RATING_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[18]> STYLE_FILTER_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> WORLD_PREFIX();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[6]> ADDON_FILTER_TAG();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> AUDIO_FILTER_TAG();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> GRAPHICS_PREFIX();

MCNAPI ::std::add_lvalue_reference_t<char const[9]> MINECOIN_PREFIX();
#endif
// NOLINTEND

} // namespace StoreFilter
