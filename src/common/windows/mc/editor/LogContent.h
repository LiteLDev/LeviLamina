#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct LogContent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnkbd9fe8;
    ::ll::UntypedStorage<8, 80> mUnk39d20d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LogContent(::Editor::LogContent const&);

    MCNAPI ~LogContent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogContent& operator=(LogContent const&);
    LogContent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::LogContent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor

namespace Editor {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::Editor::LogContent const&, ::Editor::LogContent const&);
// NOLINTEND

} // namespace Editor
