#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/download/DlcCheckResult.h"

namespace World {

struct PackCheckResult {
public:
    // member variables
    // NOLINTBEGIN
    ::DlcCheckResult               dlcCheckResult;
    ::std::vector<::std::string>   missingPackIds;
    ::std::optional<::std::string> missingTemplateId;
    ::std::vector<::std::string>   brokenPackIds;
    ::std::string                  missingPackSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackCheckResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
