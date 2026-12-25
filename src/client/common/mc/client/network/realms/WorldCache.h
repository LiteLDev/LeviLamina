#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class WorldCache : public ::std::enable_shared_from_this<::Realms::WorldCache> {
public:
    // WorldCache inner types declare
    // clang-format off
    struct CancelledWorldFetch;
    // clang-format on

    // WorldCache inner types define
    struct CancelledWorldFetch {};
};

} // namespace Realms
