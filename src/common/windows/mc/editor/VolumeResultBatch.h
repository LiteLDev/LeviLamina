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
    MCNAPI ~VolumeResultBatch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeResultBatch& operator=(VolumeResultBatch const&);
    VolumeResultBatch();
    VolumeResultBatch(VolumeResultBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
