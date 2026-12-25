#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SDL {

// functions
// NOLINTBEGIN
MCNAPI bool
setStringFromVecIfValidIndex(::std::vector<::std::string> const& stringVec, int& index, ::std::string& stringToSet);
// NOLINTEND

} // namespace SDL
