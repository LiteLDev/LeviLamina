#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/debug/AssertDialogResponse.h"
#endif

namespace DebugUtils {

// functions
// NOLINTBEGIN
MCNAPI void setThreadName(::std::string const& name);

#if defined(LL_PLAT_A)
MCNAPI bool breakpadSetupFailed();

MCNAPI bool isDebuggerAttached();

MCNAPI void
    setModalDialogPresenter(::AssertDialogResponse (*modalDialogPresenter)(::std::string const&, ::std::string const&));
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::bitset<7> const& gAssertSteps();
#endif
// NOLINTEND

} // namespace DebugUtils
