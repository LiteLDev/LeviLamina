#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Identity { struct AuthToken; }
#endif
// clang-format on

class TenantInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk6570f1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk5f2463;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk9bb334;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)>   mUnkb15f53;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)>   mUnk54e3cd;
    ::ll::UntypedStorage<4, 4>                       mUnk6fcbae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 104)> mUnkcca26c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void updateEntraToken(::Identity::AuthToken const& entraToken);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TenantInfo() = default;

    TenantInfo(::std::string const&, ::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TenantInfo& operator=(TenantInfo const&);
    // NOLINTEND
};
