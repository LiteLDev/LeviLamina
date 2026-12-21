#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct CoroutineStatus {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk8f9c9a;
    ::ll::UntypedStorage<8, 32> mUnk4221a7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CoroutineStatus(::Editor::CoroutineStatus const&);

    MCNAPI ~CoroutineStatus();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CoroutineStatus& operator=(CoroutineStatus const&);
    CoroutineStatus();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::CoroutineStatus const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor
