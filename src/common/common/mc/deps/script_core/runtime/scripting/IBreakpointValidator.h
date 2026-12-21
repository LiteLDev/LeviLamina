#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class IBreakpointValidator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IBreakpointValidator() = default;

#if !defined(LL_PLAT_A)
    virtual bool validatePath(::std::string_view sourcePath) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool validatePath(::std::string_view const sourcePath) = 0;
#endif
    // NOLINTEND
};

} // namespace Scripting
