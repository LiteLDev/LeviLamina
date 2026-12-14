#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct ExtrudeResultStream {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnke2ff7e;
    ::ll::UntypedStorage<8, 8>  mUnk578d12;
    ::ll::UntypedStorage<8, 64> mUnk7be239;
    ::ll::UntypedStorage<8, 8>  mUnkbab06e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExtrudeResultStream& operator=(ExtrudeResultStream const&);
    ExtrudeResultStream();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
