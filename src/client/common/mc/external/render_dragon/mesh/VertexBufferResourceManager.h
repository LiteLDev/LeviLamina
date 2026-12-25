#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::mesh {

class VertexBufferResourceManager {
public:
    // VertexBufferResourceManager inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // VertexBufferResourceManager inner types define
    class Impl : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(816, 704)> {};
};

} // namespace dragon::mesh
