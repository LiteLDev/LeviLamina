#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct ClipboardWriteOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk9a0b36;
    ::ll::UntypedStorage<1, 1>  mUnkdde946;
    ::ll::UntypedStorage<4, 12> mUnk6a0ea2;
    ::ll::UntypedStorage<4, 12> mUnkd9b578;
    ::ll::UntypedStorage<1, 1>  mUnk24de0e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClipboardWriteOptions& operator=(ClipboardWriteOptions const&);
    ClipboardWriteOptions();
    // NOLINTEND
};

} // namespace Editor::Services
