#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util::Detail {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool isStringPrefixLexicallyNegative(char const* s);
#endif
// NOLINTEND

} // namespace Util::Detail
