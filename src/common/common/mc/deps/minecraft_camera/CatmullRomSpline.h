#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

class CatmullRomSpline {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Vec3> mControlPoints;
    ::std::vector<float>  mAccumulatedSegmentLengths;
    bool                  mLooped;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CatmullRomSpline(bool, ::std::vector<::Vec3> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CatmullRomSpline();
    // NOLINTEND
};
