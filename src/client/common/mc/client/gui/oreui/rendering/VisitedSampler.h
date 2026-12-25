#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct SamplerStateDescription; }
// clang-format on

namespace Gameface {

struct VisitedSampler {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::SamplerStateDescription const& mSampler;
    int                                   mTextureIndex;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    VisitedSampler& operator=(VisitedSampler const&);
    VisitedSampler();
#endif
    // NOLINTEND
};

} // namespace Gameface
