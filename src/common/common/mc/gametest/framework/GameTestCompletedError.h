#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#include "mc/gametest/framework/GameTestCompletedErrorReason.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace gametest {

struct GameTestCompletedError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb895c5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameTestCompletedError(
        ::gametest::GameTestCompletedErrorReason type_,
        ::std::string const&                     gameTestName_,
        ::std::string const&                     methodName_
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestCompletedError& operator=(GameTestCompletedError const&);
    GameTestCompletedError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gametest::GameTestCompletedErrorReason type_,
        ::std::string const&                     gameTestName_,
        ::std::string const&                     methodName_
    );
    // NOLINTEND
};

} // namespace gametest
