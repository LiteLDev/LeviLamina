#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/input/vanilla/remapping/ActionEnum.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Remapping { struct Action; }
// clang-format on

namespace Remapping {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::Remapping::ActionEnum getActionEnumerator(::std::string const& actionName);

MCNAPI ::std::string_view getActionName(::Remapping::ActionEnum action);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::Remapping::Action const[]> ActionList();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::Remapping::Action const[81]> ActionList();
#endif
// NOLINTEND

} // namespace Remapping
