#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class SampleDescription {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(int64, int) count;
    LL_PLATVAL_SC(int64, int) quality;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::mce::SampleDescription const& sampleDescription) const;
#endif
    // NOLINTEND
};

} // namespace mce
