#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::mesh {

class IndexBufferResourceManager : public ::ll::IndirectReturn<IndexBufferResourceManager> {
public:
    // IndexBufferResourceManager inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // IndexBufferResourceManager inner types define
    class Impl : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(816, 704)> {};
};

} // namespace dragon::mesh
