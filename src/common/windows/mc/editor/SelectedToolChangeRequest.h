#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::DataStore {

struct SelectedToolChangeRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk886546;
    ::ll::UntypedStorage<8, 40> mUnkfff246;
    ::ll::UntypedStorage<1, 1>  mUnk5fed0f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SelectedToolChangeRequest();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SelectedToolChangeRequest& operator=(SelectedToolChangeRequest const&);
    SelectedToolChangeRequest();
    SelectedToolChangeRequest(SelectedToolChangeRequest const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::DataStore
