#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace gamesdk {

// functions
// NOLINTBEGIN
MCNAPI ::std::string GetSystemProp(char const* key, char const* default_value);

MCNAPI bool GetSystemPropAsBool(char const* key, bool default_value);

MCNAPI int GetSystemPropAsInt(char const* key, int default_value);

MCNAPI ::std::string getSystemPropViaGet(char const* key, char const* default_value);
// NOLINTEND

} // namespace gamesdk
