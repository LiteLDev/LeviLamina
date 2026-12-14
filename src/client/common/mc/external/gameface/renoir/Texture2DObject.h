#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct Texture2DObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb9b7ff;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Texture2DObject() = default;

    explicit Texture2DObject(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Texture2DObject& operator=(Texture2DObject const&);
    // NOLINTEND
};

} // namespace renoir
