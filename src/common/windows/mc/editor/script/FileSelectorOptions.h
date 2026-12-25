#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct FileSelectorOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkd340c5;
    ::ll::UntypedStorage<8, 40> mUnkd323ae;
    ::ll::UntypedStorage<4, 4>  mUnk509aac;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileSelectorOptions& operator=(FileSelectorOptions const&);
    FileSelectorOptions();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
