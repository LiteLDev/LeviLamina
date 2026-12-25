#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct Capabilities {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk467be9;
    ::ll::UntypedStorage<8, 24> mUnk26dcea;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Capabilities& operator=(Capabilities const&);
    Capabilities();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
