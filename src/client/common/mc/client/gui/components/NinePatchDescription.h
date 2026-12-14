#pragma once

#include "mc/_HeaderOutputPredefine.h"

class NinePatchDescription {
public:
    // member variables
    // NOLINTBEGIN
    float u0;
    float u1;
    float u2;
    float u3;
    float v0;
    float v1;
    float v2;
    float v3;
    float w;
    float e;
    float n;
    float s;
    int   imgW;
    int   imgH;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NinePatchDescription(float, float, float, float, float, float, float, float, float, float, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NinePatchDescription();
    // NOLINTEND
};
