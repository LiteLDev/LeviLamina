#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace personaDefault::pieceId {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> DEFAULT_BODY_PIECE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[37]> DEFAULT_BODY_PIECE();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[37]> FOLLOW_ME_EMOTE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> OVER_THERE_EMOTE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> SIMPLE_CLAP_EMOTE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> STEVE_BOTTOM_PIECE();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> STEVE_SKIN_PIECE();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[37]> STEVE_SKIN_PIECE();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[37]> STEVE_TOP_PIECE();

MCNAPI ::std::add_lvalue_reference_t<char const[37]> WAVE_EMOTE();
// NOLINTEND

} // namespace personaDefault::pieceId
