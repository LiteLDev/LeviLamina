#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace BlockGeometry { struct ElementBox; }
// clang-format on

namespace BlockGeometry {

struct Element {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                              mName;
    ::std::string                              mParent;
    ::glm::vec3                                mPivot;
    ::glm::vec3                                mRotation;
    ::std::vector<::BlockGeometry::ElementBox> mBoxes;
    // NOLINTEND
};

} // namespace BlockGeometry
