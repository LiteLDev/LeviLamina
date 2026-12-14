#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ItemRenderChunkType.h"

// auto generated forward declare list
// clang-format off
class PropertyBag;
// clang-format on

namespace GeometryAtlas {

struct ItemHandleData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PropertyBag>               mBag;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mVisitItem;
    uint64                                         mHash;
    ::ItemRenderChunkType                          mRenderType;
    bool                                           mIsAnimated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemHandleData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace GeometryAtlas
