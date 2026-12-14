#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::DataStoreDetail {

struct DataStoreInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                     mUnk9fcf00;
    ::ll::UntypedStorage<8, 8>                      mUnkd4fd78;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 192> mUnk40ca80;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DataStoreInfo& operator=(DataStoreInfo const&);
    DataStoreInfo();
#endif
    // NOLINTEND
};

} // namespace Bedrock::DataStoreDetail
