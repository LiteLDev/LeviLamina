#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/AttachablesResources.h"

// auto generated forward declare list
// clang-format off
struct BakedAttachableData;
// clang-format on

struct AttachableRendererPool {
public:
    // member variables
    // NOLINTBEGIN
    ::AttachablesResources               mAttachableResources;
    ::std::vector<::BakedAttachableData> mAttachables;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AttachableRendererPool();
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
