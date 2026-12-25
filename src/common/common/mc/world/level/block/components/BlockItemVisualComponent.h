#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BlockGeometryComponent;
struct BlockMaterialInstancesComponent;
// clang-format on

struct BlockItemVisualComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BlockGeometryComponent>          mGeometryComponent;
    ::std::unique_ptr<::BlockMaterialInstancesComponent> mMaterialInstanceComponent;
    // NOLINTEND
};
