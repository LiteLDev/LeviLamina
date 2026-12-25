#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/ddrv2/PoolHandle.h"

// auto generated forward declare list
// clang-format off
struct DataDrivenRendererPool;
struct ExpressionValue;
// clang-format on

struct EntityStreamScratch {
public:
    // EntityStreamScratch inner types declare
    // clang-format off
    struct DrawCount;
    // clang-format on

    // EntityStreamScratch inner types define
    struct DrawCount {
    public:
        // member variables
        // NOLINTBEGIN
        uint                                          entityCount;
        ::ddrv2::PoolHandle<::DataDrivenRendererPool> poolHandle;
        uchar                                         textureCount;
        uchar                                         materialCount;
        uchar                                         partVisibilityCount;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::EntityStreamScratch::DrawCount> mDrawCounts;
    ::std::vector<uint>                             mResourceOffsets;
    ::std::vector<::ExpressionValue>                mResourceExpressions;
    // NOLINTEND
};
