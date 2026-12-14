#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameplayUI {

struct DataDrivenScreenInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string         screenId;
    uint                  formId;
    ::std::optional<uint> dataInstanceId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DataDrivenScreenInfo();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GameplayUI
