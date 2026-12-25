#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::mesh {

class VertexDeclManager : public ::ll::IndirectReturn<VertexDeclManager> {
public:
    // VertexDeclManager inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // VertexDeclManager inner types define
    struct Impl {
    public:
        // Impl inner types declare
        // clang-format off
        struct DeclLayout;
        struct ValidationKey;
        // clang-format on

        // Impl inner types define
        struct DeclLayout {};

        struct ValidationKey {};
    };
};

} // namespace dragon::mesh
