#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace WebServices::EduSignin {

struct UserInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkf1f7db;
    ::ll::UntypedStorage<1, 1>                     mUnkd87f8d;
    ::ll::UntypedStorage<1, 1>                     mUnkc971a5;
    ::ll::UntypedStorage<1, 1>                     mUnkb0d313;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk69d3ff;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8cbc61;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke655c9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkda464c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcf2b76;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk21bf58;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf7e271;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~UserInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    UserInfo& operator=(UserInfo const&);
    UserInfo();
#endif

#if !defined(LL_PLAT_S)
    UserInfo& operator=(UserInfo const&);
    UserInfo();
    UserInfo(UserInfo const&);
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
