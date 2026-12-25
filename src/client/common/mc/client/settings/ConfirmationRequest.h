#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Settings {

struct ConfirmationRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTitle;
    ::std::string mDescription;
    ::std::string mAcceptLabel;
    ::std::string mCancelLabel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ConfirmationRequest(::Settings::ConfirmationRequest const&);

    MCNAPI ~ConfirmationRequest();

#if defined(LL_PLAT_C)
    MCNAPI ::Settings::ConfirmationRequest& operator=(::Settings::ConfirmationRequest&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConfirmationRequest& operator=(ConfirmationRequest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Settings::ConfirmationRequest const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
