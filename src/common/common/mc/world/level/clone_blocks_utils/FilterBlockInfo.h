#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CloneBlocksUtils {

struct FilterBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                        mUnk4d8c7d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk827439;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FilterBlockInfo& operator=(FilterBlockInfo const&);
    FilterBlockInfo();
#endif
    // NOLINTEND
};

} // namespace CloneBlocksUtils
