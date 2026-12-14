#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Matrix;
// clang-format on

struct MolangMatrix {
public:
    // member variables
    // NOLINTBEGIN
    float mMatrix[4][4];
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MolangMatrix() = default;

    explicit MolangMatrix(::Matrix const&);

    explicit MolangMatrix(::glm::mat4x4 const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::MolangMatrix const& getDefaultErrorValue();
    // NOLINTEND
};
