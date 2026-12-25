#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#include "mc/deps/script_core/runtime/scripting/InvalidArgumentErrorType.h"

namespace Scripting {

struct InvalidArgumentError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk877976;
    ::ll::UntypedStorage<4, 4> mUnk479e69;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    InvalidArgumentError(::std::string const& argTypeName, ::Scripting::InvalidArgumentErrorType type_, int index_);

    MCNAPI InvalidArgumentError(::std::string const& argTypeName, int index_);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InvalidArgumentError(
        ::std::string const&,
        ::std::string const&,
        ::Scripting::InvalidArgumentErrorType,
        ::std::optional<int>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvalidArgumentError& operator=(InvalidArgumentError const&);
    InvalidArgumentError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string const& argTypeName, ::Scripting::InvalidArgumentErrorType type_, int index_);

    MCNAPI void* $constructor(::std::string const& argTypeName, int index_);
    // NOLINTEND
};

} // namespace Scripting
