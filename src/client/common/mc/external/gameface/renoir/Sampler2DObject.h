#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct Sampler2DObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkaa63e4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Sampler2DObject() = default;

    explicit Sampler2DObject(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Sampler2DObject& operator=(Sampler2DObject const&);
    // NOLINTEND
};

} // namespace renoir
