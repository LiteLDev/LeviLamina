#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ResourcePack;
#endif
// clang-format on

struct RepositoryPackTuple {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbc7f65;
    ::ll::UntypedStorage<8, 16> mUnkccce1a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ResourcePack* get();

    MCNAPI ::ResourcePack& operator*();

    MCNAPI ::ResourcePack const& operator*() const;

    MCNAPI ::ResourcePack* operator->();

    MCNAPI ::ResourcePack const* operator->() const;

    MCNAPI ~RepositoryPackTuple();

    MCNAPI operator ::std::shared_ptr<::ResourcePack>() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RepositoryPackTuple& operator=(RepositoryPackTuple const&);
    RepositoryPackTuple();
#endif

#if defined(LL_PLAT_A)
    RepositoryPackTuple& operator=(RepositoryPackTuple const&);
    RepositoryPackTuple();
    RepositoryPackTuple(RepositoryPackTuple const&);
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
