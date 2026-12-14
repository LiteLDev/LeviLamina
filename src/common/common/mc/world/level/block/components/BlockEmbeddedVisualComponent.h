#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BlockGeometryComponent;
struct BlockMaterialInstancesComponent;
// clang-format on

struct BlockEmbeddedVisualComponent {
public:
    // BlockEmbeddedVisualComponent inner types define
    enum class Correction : uchar {
        None              = 0,
        FlowerPotPreR26U2 = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BlockGeometryComponent>          mGeometry;
    ::std::unique_ptr<::BlockMaterialInstancesComponent> mMaterialInstances;
    ::BlockEmbeddedVisualComponent::Correction           mCorrection;
    // NOLINTEND
};
