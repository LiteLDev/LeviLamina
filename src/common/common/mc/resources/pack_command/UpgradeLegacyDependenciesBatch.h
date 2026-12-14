#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct UpgradeLegacyDependenciesBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk835e1d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~UpgradeLegacyDependenciesBatch();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UpgradeLegacyDependenciesBatch& operator=(UpgradeLegacyDependenciesBatch const&);
    UpgradeLegacyDependenciesBatch();
#endif

#if defined(LL_PLAT_A)
    UpgradeLegacyDependenciesBatch& operator=(UpgradeLegacyDependenciesBatch const&);
    UpgradeLegacyDependenciesBatch();
    UpgradeLegacyDependenciesBatch(UpgradeLegacyDependenciesBatch const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PackCommand
