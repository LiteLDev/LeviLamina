#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
// clang-format on

namespace ClientBlockPipeline {

struct CacheId : public ::type_safe::strong_typedef<::ClientBlockPipeline::CacheId, ushort> {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ClientBlockPipeline::CacheId index(::BlockPos const& relativePos);
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
