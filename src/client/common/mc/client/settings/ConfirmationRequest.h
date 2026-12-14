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
    MCNAPI ~ConfirmationRequest();

#if defined(LL_PLAT_C)
    MCNAPI ::Settings::ConfirmationRequest& operator=(::Settings::ConfirmationRequest&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ConfirmationRequest(::Settings::ConfirmationRequest const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ConfirmationRequest& operator=(ConfirmationRequest const&);
    ConfirmationRequest();
    ConfirmationRequest(ConfirmationRequest const&);
#endif

#if defined(LL_PLAT_A)
    ConfirmationRequest& operator=(ConfirmationRequest const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Settings::ConfirmationRequest const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
