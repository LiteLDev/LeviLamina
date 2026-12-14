#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScreenInputMappingNames {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> BaseName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> BaseName();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> BedName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> BedName();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> DeathName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> DeathName();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> EditorName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[13]> EditorName();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[21]> GazeControllerName();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> TextInputName();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[20]> TextInputName();
#endif
// NOLINTEND

} // namespace ScreenInputMappingNames
