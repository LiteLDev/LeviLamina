#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GeometryAtlas {

struct PaperdollCaptureFrame {
public:
    // member variables
    // NOLINTBEGIN
    float       rotation;
    ::glm::vec2 translation;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PaperdollCaptureFrame() = default;

    PaperdollCaptureFrame(float, ::glm::vec2);
    // NOLINTEND
};

} // namespace GeometryAtlas
