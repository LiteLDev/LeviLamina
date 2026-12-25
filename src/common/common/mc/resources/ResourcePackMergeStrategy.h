#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LoadedResourceData;
// clang-format on

class ResourcePackMergeStrategy {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ResourcePackMergeStrategy() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ResourcePackMergeStrategy();
#endif

    virtual void mergeFiles(::std::vector<::LoadedResourceData> const& fileStack) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
