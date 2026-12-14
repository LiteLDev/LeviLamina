#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct HdrMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 40> mUnk96bc81;
    ::ll::UntypedStorage<4, 4>  mUnkceecb2;
    ::ll::UntypedStorage<4, 4>  mUnkb38a4c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HdrMetadata();

    MCNAPI bool Validate() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HdrMetadata() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HdrMetadata& operator=(HdrMetadata const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
