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
    MCNAPI HostOptionSubCommand(::HostOptionSubCommand const&);

    MCNAPI ~HostOptionSubCommand();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HostOptionSubCommand& operator=(HostOptionSubCommand const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::HostOptionSubCommand const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
