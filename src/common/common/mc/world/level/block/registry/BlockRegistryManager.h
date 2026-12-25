#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/common/SubClientId.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BlockTypeRegistry;
#endif
// clang-format on

class BlockRegistryManager {
public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<::SubClientId, ::std::weak_ptr<::BlockTypeRegistry>>& mClientIdRegistryMap();
#endif
    // NOLINTEND
};
