#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct NpcDialogueButton {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                mButtonName;
    ::std::vector<::std::string> mCommands;
    ::std::string                mURL;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~NpcDialogueButton();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
