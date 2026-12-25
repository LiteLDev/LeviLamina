#pragma once

#include <memory>

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/item/SaveContext.h"

// auto generated forward declare list
// clang-format off
class SaveContext;
// clang-format on

namespace SaveContextFactory {
#if !defined(LL_PLAT_A)
inline ::std::unique_ptr<::SaveContext> createNetworkSaveContext() {
    return std::make_unique<::SaveContext>(::SaveContext::SaveUseCase::SendOverNetwork);
}
#endif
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
