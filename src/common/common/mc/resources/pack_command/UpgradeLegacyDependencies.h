#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct UpgradeLegacyDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk266af7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UpgradeLegacyDependencies& operator=(UpgradeLegacyDependencies const&);
    UpgradeLegacyDependencies();
#endif
    // NOLINTEND
};

} // namespace PackCommand
