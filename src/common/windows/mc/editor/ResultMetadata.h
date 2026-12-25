#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct ResultMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk526403;
    ::ll::UntypedStorage<8, 8>  mUnk22e12a;
    ::ll::UntypedStorage<8, 8>  mUnk689b33;
    ::ll::UntypedStorage<4, 12> mUnkd97f57;
    ::ll::UntypedStorage<1, 1>  mUnke1c52e;
    ::ll::UntypedStorage<4, 4>  mUnkcd500f;
    ::ll::UntypedStorage<4, 4>  mUnke9413c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResultMetadata& operator=(ResultMetadata const&);
    ResultMetadata();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
