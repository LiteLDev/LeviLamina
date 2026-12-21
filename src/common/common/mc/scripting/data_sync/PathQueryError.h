#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::DDUI::PathUtility {

struct PathQueryError {
public:
    // member variables
    // NOLINTBEGIN
    bool          parsingError;
    ::std::string message;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PathQueryError(::Bedrock::DDUI::PathUtility::PathQueryError const&);

    MCNAPI ~PathQueryError();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PathQueryError& operator=(PathQueryError const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::DDUI::PathUtility::PathQueryError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::DDUI::PathUtility
