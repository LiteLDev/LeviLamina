#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct IndexBufferObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka57d54;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IndexBufferObject() = default;

    explicit IndexBufferObject(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IndexBufferObject& operator=(IndexBufferObject const&);
    // NOLINTEND
};

} // namespace renoir
