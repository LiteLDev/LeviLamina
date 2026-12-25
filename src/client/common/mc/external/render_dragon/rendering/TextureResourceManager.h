#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::rendering {

class TextureResourceManager {
public:
    // TextureResourceManager inner types declare
    // clang-format off
    class Impl;
    // clang-format on

    // TextureResourceManager inner types define
    class Impl : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(816, 704)> {
    public:
        // Impl inner types declare
        // clang-format off
#if defined(LL_PLAT_C)
        struct PendingTask;
#endif
        // clang-format on

        // Impl inner types define
#if defined(LL_PLAT_C)
        struct PendingTask {};
#endif
    };
};

} // namespace dragon::rendering
