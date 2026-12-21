#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Settings {

struct AsyncProgressCancelInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string           mCancelLabel;
    ::std::function<void()> mCancelCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AsyncProgressCancelInfo();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
