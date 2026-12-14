#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Coroutine {

struct CoroutineTaskOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk95db77;
    ::ll::UntypedStorage<8, 8> mUnk732da3;
    ::ll::UntypedStorage<1, 1> mUnkbe3a57;
    ::ll::UntypedStorage<1, 1> mUnka24cd1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CoroutineTaskOptions& operator=(CoroutineTaskOptions const&);
    CoroutineTaskOptions();
    // NOLINTEND
};

} // namespace Editor::Coroutine
