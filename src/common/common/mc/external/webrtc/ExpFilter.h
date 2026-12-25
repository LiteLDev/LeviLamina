#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ExpFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4bfccb;
    ::ll::UntypedStorage<4, 4> mUnkc2e1bc;
    ::ll::UntypedStorage<4, 4> mUnk38473e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI float Apply(float exp, float sample);

    MCNAPI void Reset(float alpha);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateBase(float alpha);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ExpFilter(float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExpFilter& operator=(ExpFilter const&);
    ExpFilter();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static float const& kValueUndefined();
    // NOLINTEND
};

} // namespace webrtc
