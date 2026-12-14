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
};

} // namespace Bedrock::DDUI::PathUtility
