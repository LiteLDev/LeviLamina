#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_20_60::OverworldGenRulesInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> GENERATE_FOR_CLIMATES();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[22]> GENERATE_FOR_CLIMATES();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> HILLS_TRANSFORMATION();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[21]> HILLS_TRANSFORMATION();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> MUTATE_TRANSFORMATION();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[22]> MUTATE_TRANSFORMATION();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> RIVER_TRANSFORMATION();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[21]> RIVER_TRANSFORMATION();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SHORE_TRANSFORMATION();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[21]> SHORE_TRANSFORMATION();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_20_60::OverworldGenRulesInternals
