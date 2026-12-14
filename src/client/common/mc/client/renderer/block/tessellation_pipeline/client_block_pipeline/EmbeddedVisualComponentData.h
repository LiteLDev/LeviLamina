#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"
#include "mc/world/level/block/components/BlockEmbeddedVisualComponent.h"

// auto generated forward declare list
// clang-format off
class Block;
struct BlockBakedEmbeddedVisualComponent;
struct BlockBakedMaterialDataComponent;
struct BlockGeometryComponent;
// clang-format on

namespace ClientBlockPipeline {

struct EmbeddedVisualComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockGeometryComponent const*            mGeometry;
    ::BlockBakedMaterialDataComponent const*   mBakedBlockMaterialData;
    ::BlockEmbeddedVisualComponent::Correction mCorrection;
    ::Matrix const                             mTransform;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EmbeddedVisualComponentData(::Block const&);

    EmbeddedVisualComponentData(
        ::Block const&,
        ::BlockEmbeddedVisualComponent const*,
        ::BlockBakedEmbeddedVisualComponent const*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EmbeddedVisualComponentData();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
