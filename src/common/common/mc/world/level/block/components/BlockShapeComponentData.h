#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Matrix;
// clang-format on

struct BlockShapeComponentData {
public:
    // member variables
    // NOLINTBEGIN
    bool                  mEnabled;
    ::std::vector<::AABB> mOriginalAABBs;
    ::std::vector<::AABB> mTransformedAABBs;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void transformAABBs(::BlockShapeComponentData& data, ::Matrix const& transform);
    // NOLINTEND
};
