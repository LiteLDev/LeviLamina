#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

class PackManifestFactoryCache {
public:
    // PackManifestFactoryCache inner types declare
    // clang-format off
    struct Stats;
    // clang-format on

    // PackManifestFactoryCache inner types define
    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkf18636;
        ::ll::UntypedStorage<8, 8> mUnk4330db;
        ::ll::UntypedStorage<1, 1> mUnkdc0f09;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Stats& operator=(Stats const&);
        Stats();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 184)>  LL_PLATVAL_CA(mUnke6fc59, mUnk999abe);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)> mUnkf91a7d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackManifestFactoryCache();

    MCNAPI ~PackManifestFactoryCache();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackManifestFactoryCache& operator=(PackManifestFactoryCache const&);
    PackManifestFactoryCache(PackManifestFactoryCache const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathView const& CacheFileName();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
