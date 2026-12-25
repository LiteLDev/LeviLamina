#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Coroutine {

struct OwnerMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf47931;
    ::ll::UntypedStorage<8, 32> mUnk6282fa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OwnerMetadata();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OwnerMetadata& operator=(OwnerMetadata const&);
    OwnerMetadata();
    OwnerMetadata(OwnerMetadata const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Coroutine
