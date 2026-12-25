#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::Profile {

class LogMessageToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk688b2c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LogMessageToken& operator=(LogMessageToken const&);
    LogMessageToken();
#endif
    // NOLINTEND
};

} // namespace Core::Profile
