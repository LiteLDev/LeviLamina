#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class RemappingLayout;
// clang-format on

namespace Settings::ControllerSettingsFactoryDetails {

// functions
// NOLINTBEGIN
MCNAPI ::std::string
getFullActionId(::RemappingLayout const& layout, ::std::string_view groupComponentId, uint64 index);

#if defined(LL_PLAT_C)
MCNAPI ::std::string getPartialActionId(::RemappingLayout const& layout, uint64 index);
#endif
// NOLINTEND

} // namespace Settings::ControllerSettingsFactoryDetails
