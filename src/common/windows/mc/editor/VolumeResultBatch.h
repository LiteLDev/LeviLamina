#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct VolumeResultBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk1ee8eb;
    ::ll::UntypedStorage<8, 24> mUnk6a461f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~VolumeResultBatch();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    VolumeResultBatch& operator=(VolumeResultBatch const&);
    VolumeResultBatch();
#endif

#if defined(LL_PLAT_C)
    VolumeResultBatch& operator=(VolumeResultBatch const&);
    VolumeResultBatch();
    VolumeResultBatch(VolumeResultBatch const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
