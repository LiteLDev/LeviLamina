#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace WebServices::EduSignin {

struct SigninResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnk1e58b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(232, 176)> mUnkfb4141;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnkf0fd29;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(392, 344)> mUnkc9af76;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(552, 424)> mUnke28a1b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnk8f2d93;
    ::ll::UntypedStorage<4, 8>                       mUnkbb12d3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI SigninResponse(::WebServices::EduSignin::SigninResponse const&);

    MCNAPI SigninResponse(::WebServices::EduSignin::SigninResponse&&);

    MCNAPI ~SigninResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SigninResponse& operator=(SigninResponse const&);
    SigninResponse();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::WebServices::EduSignin::SigninResponse const&);

    MCNAPI void* $constructor(::WebServices::EduSignin::SigninResponse&&);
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
