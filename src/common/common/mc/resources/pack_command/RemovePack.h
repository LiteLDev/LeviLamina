#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct RemovePack {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkad5463;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemovePack& operator=(RemovePack const&);
    RemovePack();
#endif
    // NOLINTEND
};

} // namespace PackCommand
