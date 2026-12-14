#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::texturestreaming {

struct DiskSerializationManager {
public:
    // DiskSerializationManager inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct ImageResidentEntry;
#endif
    struct ImageTime;
    struct ImageMetadata;
    // clang-format on

    // DiskSerializationManager inner types define
#if defined(LL_PLAT_C)
    struct ImageResidentEntry {};
#endif

    struct ImageTime {};

    struct ImageMetadata {};
};

} // namespace dragon::texturestreaming
