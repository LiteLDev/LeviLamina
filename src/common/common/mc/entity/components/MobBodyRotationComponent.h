#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MobBodyRotationComponent {
public:
    // member variables
    // NOLINTBEGIN
    float mYBodyRot;
    float mYBodyRotO;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MobBodyRotationComponent(float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MobBodyRotationComponent();
    // NOLINTEND
};
