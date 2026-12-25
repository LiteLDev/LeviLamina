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
    MCNAPI ~MemorySetterProxy();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::Brain
