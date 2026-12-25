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
    MCNAPI ~RepositoryPackTuple();

#if defined(LL_PLAT_A)
    MCNAPI ::ResourcePack* get();

    MCNAPI ::ResourcePack& operator*();

    MCNAPI ::ResourcePack const& operator*() const;

    MCNAPI ::ResourcePack* operator->();

    MCNAPI ::ResourcePack const* operator->() const;

    MCNAPI operator ::std::shared_ptr<::ResourcePack>() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RepositoryPackTuple& operator=(RepositoryPackTuple const&);
    RepositoryPackTuple();
    RepositoryPackTuple(RepositoryPackTuple const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
