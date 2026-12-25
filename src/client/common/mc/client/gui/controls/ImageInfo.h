#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ImageInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2 mPosition;
    ::glm::vec2 mSize;
    ::glm::vec2 mUV;
    ::glm::vec2 mUVSize;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ImageInfo() = default;

    ImageInfo(::glm::vec2, ::glm::vec2, ::glm::vec2, ::glm::vec2);
    // NOLINTEND
};
