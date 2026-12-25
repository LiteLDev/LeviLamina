#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

namespace Scripting {

struct ArgumentOutOfBoundsError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1a1686;
    ::ll::UntypedStorage<8, 16> mUnkdb1c98;
    ::ll::UntypedStorage<8, 16> mUnkf46db5;
    ::ll::UntypedStorage<4, 4>  mUnk3de7c3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ArgumentOutOfBoundsError(
        ::std::string const&    propertyName,
        int                     index_,
        ::std::optional<double> value_,
        ::std::optional<double> minValue_,
        ::std::optional<double> maxValue_
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ArgumentOutOfBoundsError& operator=(ArgumentOutOfBoundsError const&);
    ArgumentOutOfBoundsError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&    propertyName,
        int                     index_,
        ::std::optional<double> value_,
        ::std::optional<double> minValue_,
        ::std::optional<double> maxValue_
    );
    // NOLINTEND
};

} // namespace Scripting
