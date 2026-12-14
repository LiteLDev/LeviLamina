#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SaveContext;
// clang-format on

namespace SaveContextFactory {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::SaveContext> createCloneSaveContext();

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::SaveContext> createBlockActorToItemUserDataSaveContext();

MCNAPI ::std::unique_ptr<::SaveContext> createDiskSaveContext();

MCNAPI ::std::unique_ptr<::SaveContext> createMoveSaveContext();

MCNAPI ::std::unique_ptr<::SaveContext> createNetworkSaveContext();
#endif
// NOLINTEND

} // namespace SaveContextFactory
