#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct INpcDialogueData;
// clang-format on

namespace NpcRequestHelper {

// functions
// NOLINTBEGIN
MCNAPI void requestClosingCommandActions(::INpcDialogueData& data);

MCNAPI void requestCommandAction(::INpcDialogueData& data, int index);

MCNAPI void requestOpeningCommandActions(::INpcDialogueData& data);
// NOLINTEND

} // namespace NpcRequestHelper
