#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct PackCommandHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2d4173;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackCommandHandle();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackCommandHandle& operator=(PackCommandHandle const&);
    PackCommandHandle();
    PackCommandHandle(PackCommandHandle const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackCommand
