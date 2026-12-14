#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/xal/state/AddUser.h"
#include "mc/external/xal/state/SignOutUser.h"
#include "mc/external/xal/state/TryAddFirstUserSilently.h"
#include "mc/external/xal/state/TryAddUserById.h"
#include "mc/external/xal/state/TryAddUserByWebAccountId.h"
#include "mc/external/xal/state/TryRefreshUser.h"

namespace Xal::State::Operations {

// functions
// NOLINTBEGIN
MCNAPI char const* StringFromEnum(::Xal::State::Operations::AddUser::Step v);

MCNAPI char const* StringFromEnum(::Xal::State::Operations::SignOutUser::Step v);

MCNAPI char const* StringFromEnum(::Xal::State::Operations::TryAddFirstUserSilently::Step v);

MCNAPI char const* StringFromEnum(::Xal::State::Operations::TryAddUserById::Step v);

MCNAPI char const* StringFromEnum(::Xal::State::Operations::TryAddUserByWebAccountId::Step v);

MCNAPI char const* StringFromEnum(::Xal::State::Operations::TryRefreshUser::Step v);
// NOLINTEND

} // namespace Xal::State::Operations
