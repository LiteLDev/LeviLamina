#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct VertexBufferObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc12505;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VertexBufferObject() = default;

    explicit VertexBufferObject(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VertexBufferObject& operator=(VertexBufferObject const&);
    // NOLINTEND
};

} // namespace renoir
