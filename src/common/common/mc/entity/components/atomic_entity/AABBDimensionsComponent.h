#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AABB;
class Vec3;
#endif
// clang-format on

class AABBDimensionsComponent : public ::ll::IndirectReturn<AABBDimensionsComponent> {
public:
    // member variables
    // NOLINTBEGIN
    float mHalfWidth;
    float mHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AABBDimensionsComponent(float width, float height);

    MCNAPI ::AABB at(::Vec3 const& position, float scale) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AABBDimensionsComponent(float width, float height);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AABBDimensionsComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(float width, float height);
#endif
    // NOLINTEND
};
