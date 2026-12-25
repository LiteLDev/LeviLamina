#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::materials::definition {

enum class SamplerAccess : uchar {
    None      = 0,
    Read      = 1,
    Write     = 2,
    ReadWrite = 3,
};

}

namespace dragon::materials::definition {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::dragon::materials::definition::SamplerAccess operator&(
    ::dragon::materials::definition::SamplerAccess const& a,
    ::dragon::materials::definition::SamplerAccess const& b
);
#endif
// NOLINTEND

} // namespace dragon::materials::definition
