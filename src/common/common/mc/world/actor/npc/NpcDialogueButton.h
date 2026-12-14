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
#if defined(LL_PLAT_A)
    MCNAPI ~NpcDialogueButton();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
