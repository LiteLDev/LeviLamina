#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

namespace BlockTransformationSerializer {

struct RotationBindingType {
public:
    // member variables
    // NOLINTBEGIN
    int x;
    int y;
    int z;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockTransformationSerializer::RotationBindingType getRotationTypeFromVec3(::Vec3 const& arr);

    MCNAPI static ::Vec3 getVec3FromXYZRotation(int x, int y, int z);
#endif
    // NOLINTEND
};

} // namespace BlockTransformationSerializer
