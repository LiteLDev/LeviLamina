#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/store/sidebar/UIControlIdType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace sidebar { class EventActionMapping; }
// clang-format on

namespace sidebar {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string const& stringFromControlId(::sidebar::UIControlIdType const uiControlIdType);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& DefaultNavigationLayoutsStr();

MCNAPI ::std::vector<::sidebar::EventActionMapping>& EventActionMappings();

#if defined(LL_PLAT_C)
MCNAPI ::std::unordered_map<::std::string, ::sidebar::UIControlIdType>& controlIdStringMappings();
#endif
// NOLINTEND

} // namespace sidebar
