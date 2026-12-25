#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct FrameDiscardContext : public ::ll::IndirectReturn<FrameDiscardContext> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkfac32a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FrameDiscardContext& operator=(FrameDiscardContext const&);
    FrameDiscardContext();
#endif
    // NOLINTEND
};

} // namespace mce
