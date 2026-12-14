#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
struct BlockBakedMaterialDataComponent;
struct BlockGeometryComponent;
// clang-format on

namespace ClientBlockPipeline {

struct ExtraBlockVisualComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockGeometryComponent const*          mGeometry;
    ::BlockBakedMaterialDataComponent const* mBakedBlockMaterialData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ExtraBlockVisualComponentData(::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExtraBlockVisualComponentData();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
