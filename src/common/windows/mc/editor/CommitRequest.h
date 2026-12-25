#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct CommitRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk69cc41;
    ::ll::UntypedStorage<8, 8>  mUnka24f30;
    ::ll::UntypedStorage<4, 12> mUnk3827cf;
    ::ll::UntypedStorage<1, 1>  mUnkb29f4c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommitRequest& operator=(CommitRequest const&);
    CommitRequest();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
