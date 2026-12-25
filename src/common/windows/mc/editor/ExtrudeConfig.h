#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct ExtrudeConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk29b0e3;
    ::ll::UntypedStorage<4, 4>  mUnkf6a8d9;
    ::ll::UntypedStorage<4, 4>  mUnk6b56ae;
    ::ll::UntypedStorage<1, 1>  mUnk5a2bcd;
    ::ll::UntypedStorage<1, 1>  mUnk6be7f5;
    ::ll::UntypedStorage<8, 24> mUnk7758f3;
    ::ll::UntypedStorage<4, 4>  mUnk436a0a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExtrudeConfig& operator=(ExtrudeConfig const&);
    ExtrudeConfig();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
