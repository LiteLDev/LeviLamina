#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Scripting {

struct UnsupportedAPIError : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit UnsupportedAPIError(::std::string const& msg);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnsupportedAPIError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& msg);
    // NOLINTEND
};

} // namespace Scripting
