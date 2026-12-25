#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

namespace ClientBlockPipeline {

struct PackedPosition {
public:
    // member variables
    // NOLINTBEGIN
    uchar x : 5;
    uchar y : 5;
    uchar z : 5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PackedPosition(::BlockPos const& p);

    MCNAPI PackedPosition(::ClientBlockPipeline::PackedPosition const& p);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PackedPosition(::BlockPos const& p);

    PackedPosition(::ClientBlockPipeline::PackedPosition const& p) = default;
#endif

    PackedPosition(uchar, uchar, uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackedPosition& operator=(PackedPosition const&);
    PackedPosition();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& p);

    MCNAPI void* $constructor(::ClientBlockPipeline::PackedPosition const& p);
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
