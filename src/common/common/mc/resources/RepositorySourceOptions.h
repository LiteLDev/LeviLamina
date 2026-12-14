#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_C)
class AppPlatform;
class IResourcePackRepository;
#endif
// clang-format on

struct RepositorySourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(464, 360)> mUnk81ae31;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk872a06;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk60bf3a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkd8ade7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkaad3a9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk860114;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk48697c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk6169b7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk272d81;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk52f596;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk8e526d;
    ::ll::UntypedStorage<1, 1>                       mUnk5e06cb;
    ::ll::UntypedStorage<1, 1>                       mUnk3d4066;
    ::ll::UntypedStorage<1, 1>                       mUnk9bf213;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RepositorySourceOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RepositorySourceOptions& operator=(RepositorySourceOptions const&);
    RepositorySourceOptions();
#endif

#if defined(LL_PLAT_A)
    RepositorySourceOptions& operator=(RepositorySourceOptions const&);
    RepositorySourceOptions();
    RepositorySourceOptions(RepositorySourceOptions const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI static ::RepositorySourceOptions create(::IResourcePackRepository const& repo, ::AppPlatform& platform);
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
