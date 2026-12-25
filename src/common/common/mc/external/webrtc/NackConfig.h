#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NackConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf3b74f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NackConfig() = default;
    // NOLINTEND
};

} // namespace webrtc
