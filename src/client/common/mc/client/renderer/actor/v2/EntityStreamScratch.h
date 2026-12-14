#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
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
        uint                       entityCount;
        ::ll::UntypedStorage<8, 8> poolHandle;
        uchar                      textureCount;
        uchar                      materialCount;
        uchar                      partVisibilityCount;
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
