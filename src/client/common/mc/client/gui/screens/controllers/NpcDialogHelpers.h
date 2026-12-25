#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_C)
class UIPropertyBag;
#endif
struct INpcDialogueData;
#if defined(LL_PLAT_C)
struct NpcGUIOffset;
#endif
// clang-format on

namespace NpcDialogHelpers {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _bagVecs(::UIPropertyBag& bag, ::NpcGUIOffset const& offsets);
#endif

MCNAPI void
_performAction(::Actor const* actor, ::INpcDialogueData& data, ::std::function<void(::INpcDialogueData&)> request);
// NOLINTEND

} // namespace NpcDialogHelpers
