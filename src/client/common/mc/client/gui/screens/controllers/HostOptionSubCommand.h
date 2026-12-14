#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct HostOptionSubCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mButtonText;
    ::std::string mTexture;
    ::std::string mSubCommand;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HostOptionSubCommand(::HostOptionSubCommand const&);

    MCNAPI ~HostOptionSubCommand();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    HostOptionSubCommand& operator=(HostOptionSubCommand const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::HostOptionSubCommand const&);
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
