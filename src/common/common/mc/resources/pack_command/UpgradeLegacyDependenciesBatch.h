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
    MCNAPI ~UpgradeLegacyDependenciesBatch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpgradeLegacyDependenciesBatch& operator=(UpgradeLegacyDependenciesBatch const&);
    UpgradeLegacyDependenciesBatch();
    UpgradeLegacyDependenciesBatch(UpgradeLegacyDependenciesBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackCommand
