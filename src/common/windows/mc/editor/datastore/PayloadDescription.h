#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::DataStore {

struct PayloadDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk26d15a;
    ::ll::UntypedStorage<8, 40> mUnk9d5815;
    ::ll::UntypedStorage<8, 40> mUnk115383;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PayloadDescription();

    MCNAPI ::Editor::DataStore::PayloadDescription& operator=(::Editor::DataStore::PayloadDescription const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PayloadDescription();
    PayloadDescription(PayloadDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::DataStore
