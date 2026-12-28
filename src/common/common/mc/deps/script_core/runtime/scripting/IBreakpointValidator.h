#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class IBreakpointValidator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IBreakpointValidator() = default;

    virtual bool validatePath(::std::string_view sourcePath) = 0;
    // NOLINTEND
};

} // namespace Scripting
