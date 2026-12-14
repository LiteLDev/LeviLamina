#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ItemLockConstants {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[43]> HOVER_TEXT_CANT_CRAFT();

MCNAPI ::std::add_lvalue_reference_t<char const[39]> HOVER_TEXT_CANT_DROP();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> HOVER_TEXT_CANT_MOVE();

MCNAPI ::std::add_lvalue_reference_t<char const[39]> HOVER_TEXT_CANT_REMOVE();

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string_view> const& LOCK_IN_INVENTORY_HOVER_TEXT_RULES();

MCNAPI ::std::vector<::std::string_view> const& LOCK_IN_SLOT_HOVER_TEXT_RULES();

MCNAPI ::std::add_lvalue_reference_t<char const[]> TAG_ITEM_LOCK();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[20]> TAG_ITEM_LOCK();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> TAG_KEEP_ON_DEATH();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[24]> TAG_KEEP_ON_DEATH();
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::add_lvalue_reference_t<char const[26]> KEEP_ON_DEATH_HOVER_TEXT_TITLE();

MCNAPI ::std::add_lvalue_reference_t<char const[35]> LOCK_IN_INVENTORY_POPUP_NOTICE();

MCNAPI ::std::add_lvalue_reference_t<char const[23]> LOCK_IN_INVENTORY_TEXT_TITLE();

MCNAPI ::std::add_lvalue_reference_t<char const[35]> LOCK_IN_SLOT_POPUP_NOTICE();

MCNAPI ::std::add_lvalue_reference_t<char const[23]> LOCK_IN_SLOT_TEXT_TITLE();
#endif
// NOLINTEND

} // namespace ItemLockConstants
