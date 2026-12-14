#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MCRESULT;
// clang-format on

namespace CodeBuilder {

struct ErrorMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk853364;
    ::ll::UntypedStorage<8, 16>                    mUnk26e593;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ErrorMessage(::std::string const& requestId, ::MCRESULT result);

    MCNAPI ErrorMessage(::std::string const& requestId, ::MCRESULT result, ::std::string const& message);

    MCNAPI ~ErrorMessage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ErrorMessage& operator=(ErrorMessage const&);
    ErrorMessage();
    ErrorMessage(ErrorMessage const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& requestId, ::MCRESULT result);

    MCNAPI void* $constructor(::std::string const& requestId, ::MCRESULT result, ::std::string const& message);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
