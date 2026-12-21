#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::FloodLevel {

struct FloodResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkec7329;
    ::ll::UntypedStorage<1, 1>  mUnk796417;
    ::ll::UntypedStorage<1, 1>  mUnk84b0ad;
    ::ll::UntypedStorage<4, 12> mUnka02db7;
    ::ll::UntypedStorage<8, 24> mUnkb78db5;
    ::ll::UntypedStorage<1, 1>  mUnk73b698;
    ::ll::UntypedStorage<4, 12> mUnk3aac3a;
    ::ll::UntypedStorage<4, 12> mUnk532e31;
    ::ll::UntypedStorage<8, 8>  mUnk388277;
    ::ll::UntypedStorage<4, 32> mUnkc0b5df;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FloodResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodResult& operator=(FloodResult const&);
    FloodResult();
    FloodResult(FloodResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::FloodLevel
