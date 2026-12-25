#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct TestFileStorageArea {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                       mUnkc7febe;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnka19dd6;
    ::ll::UntypedStorage<8, 8>                                        mUnke0343f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf81421;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TestFileStorageArea& operator=(TestFileStorageArea const&);
    TestFileStorageArea();
#endif
    // NOLINTEND
};

} // namespace Bedrock
