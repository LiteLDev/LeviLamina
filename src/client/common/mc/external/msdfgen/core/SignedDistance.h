#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace msdfgen {

class SignedDistance {};

} // namespace msdfgen

namespace msdfgen {

// free functions
// NOLINTBEGIN
MCNAPI bool operator<(::msdfgen::SignedDistance a, ::msdfgen::SignedDistance b);

#if defined(LL_PLAT_A)
MCNAPI bool operator<=(::msdfgen::SignedDistance a, ::msdfgen::SignedDistance b);

MCNAPI bool operator>(::msdfgen::SignedDistance a, ::msdfgen::SignedDistance b);

MCNAPI bool operator>=(::msdfgen::SignedDistance a, ::msdfgen::SignedDistance b);
#endif
// NOLINTEND

} // namespace msdfgen
