#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct ServiceResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnk2ef2d1;
    ::ll::UntypedStorage<1, 1>                       mUnk657add;
    ::ll::UntypedStorage<1, 1>                       mUnkc37cbe;
    ::ll::UntypedStorage<1, 1>                       mUnk7a048d;
    ::ll::UntypedStorage<1, 1>                       mUnk22a95b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk5b04f8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk801c70;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkfe11f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk464339;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkdfb14f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnka376a8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk3ce851;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkf30c30;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 104)> mUnkf82694;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnk9f40f1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(552, 424)> mUnked640c;
    ::ll::UntypedStorage<4, 4>                       mUnk79385d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ServiceResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceResponse& operator=(ServiceResponse const&);
    ServiceResponse();
#endif

#if !defined(LL_PLAT_S)
    ServiceResponse& operator=(ServiceResponse const&);
    ServiceResponse();
    ServiceResponse(ServiceResponse const&);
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

} // namespace Identity
