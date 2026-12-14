#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_20::Brain {

struct MemorySetterProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                   mMemoryName;
    ::std::variant<bool, int, float, ::std::string> mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MemorySetterProxy();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::Brain
