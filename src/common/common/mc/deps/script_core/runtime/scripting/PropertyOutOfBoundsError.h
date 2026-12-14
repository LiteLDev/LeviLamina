#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Scripting {

struct PropertyOutOfBoundsError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk7d41f8;
    ::ll::UntypedStorage<8, 16> mUnk65e206;
    ::ll::UntypedStorage<8, 16> mUnkcc0929;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyOutOfBoundsError(
        ::std::string const&    propertyName,
        ::std::optional<double> minValue_,
        ::std::optional<double> maxValue_
    );

    MCNAPI PropertyOutOfBoundsError(
        ::std::string const&    propertyName,
        double                  value_,
        ::std::optional<double> minValue_,
        ::std::optional<double> maxValue_
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PropertyOutOfBoundsError& operator=(PropertyOutOfBoundsError const&);
    PropertyOutOfBoundsError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&    propertyName,
        ::std::optional<double> minValue_,
        ::std::optional<double> maxValue_
    );

    MCNAPI void* $constructor(
        ::std::string const&    propertyName,
        double                  value_,
        ::std::optional<double> minValue_,
        ::std::optional<double> maxValue_
    );
    // NOLINTEND
};

} // namespace Scripting
