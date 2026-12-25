#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Scripting {

struct ContainerSizeOutOfBoundsError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkae7a7a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerSizeOutOfBoundsError(::std::string const& propertyName, uint maxSize_);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerSizeOutOfBoundsError& operator=(ContainerSizeOutOfBoundsError const&);
    ContainerSizeOutOfBoundsError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& propertyName, uint maxSize_);
    // NOLINTEND
};

} // namespace Scripting
