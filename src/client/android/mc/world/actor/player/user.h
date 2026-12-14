#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/persona/ProfileType.h"

namespace persona::user {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::persona::ProfileType> createLoadOrder(::persona::ProfileType priorityType);

MCNAPI ::persona::ProfileType getMaxProfile();

MCNAPI ::persona::ProfileType getMinProfile();

MCNAPI ::persona::ProfileType getStartingProfile();

MCNAPI bool isValidProfile(::persona::ProfileType typeToCheck);

MCNAPI bool isValidProfileValue(uchar typeValue);
// NOLINTEND

} // namespace persona::user
