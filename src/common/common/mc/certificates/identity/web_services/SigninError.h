#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace WebServices::EduSignin {

struct SigninError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1613bc;
    ::ll::UntypedStorage<1, 1>                     mUnkfad2fb;
    ::ll::UntypedStorage<8, 24>                    mUnkafad70;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~SigninError();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SigninError& operator=(SigninError const&);
    SigninError();
#endif

#if !defined(LL_PLAT_S)
    SigninError& operator=(SigninError const&);
    SigninError();
    SigninError(SigninError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace WebServices::EduSignin
