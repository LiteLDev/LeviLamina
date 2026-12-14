#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
// clang-format on

class CommandContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                      mCommand;
    ::std::unique_ptr<::CommandOrigin> mOrigin;
    int                                mVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) CommandContext(::std::string const& cmd, ::std::unique_ptr<::CommandOrigin> origin, int version);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandContext();

#if defined(LL_PLAT_A)
    MCNAPI ::CommandOrigin const& getCommandOrigin() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::std::string const& cmd, ::std::unique_ptr<::CommandOrigin> origin, int version);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
