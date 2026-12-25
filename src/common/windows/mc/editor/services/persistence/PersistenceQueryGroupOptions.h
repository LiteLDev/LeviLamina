#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct PersistenceQueryGroupOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkcdaeb8;
    ::ll::UntypedStorage<8, 40> mUnkdaa436;
    ::ll::UntypedStorage<4, 8>  mUnk5a062b;
    ::ll::UntypedStorage<4, 8>  mUnk5d0de9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PersistenceQueryGroupOptions();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistenceQueryGroupOptions() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistenceQueryGroupOptions& operator=(PersistenceQueryGroupOptions const&);
    PersistenceQueryGroupOptions(PersistenceQueryGroupOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services
