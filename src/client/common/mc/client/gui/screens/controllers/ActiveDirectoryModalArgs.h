#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"

struct ActiveDirectoryModalArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                mTitleText;
    ::std::string                                mBodyText;
    ::std::string                                mConfirmButtonText;
    ::std::string                                mCancelButtonText;
    ::std::function<void(::ModalScreenButtonId)> mOnComplete;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActiveDirectoryModalArgs();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
