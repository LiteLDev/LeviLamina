#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DimensionFactoryArguments {
public:
    // DimensionFactoryArguments inner types declare
    // clang-format off
    struct Dependencies;
    // clang-format on

    // DimensionFactoryArguments inner types define
    struct Dependencies {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24>                    mUnk6ef6ab;
        ::ll::UntypedStorage<8, 24>                    mUnk6e7884;
        ::ll::UntypedStorage<8, 8>                     mUnkb15ea5;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk96cd72, mUnkdb22e6);
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~Dependencies();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        Dependencies& operator=(Dependencies const&);
        Dependencies();
#endif

#if !defined(LL_PLAT_S)
        Dependencies& operator=(Dependencies const&);
        Dependencies();
        Dependencies(Dependencies const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mCreate;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mInit;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::DimensionFactoryArguments create(::DimensionFactoryArguments::Dependencies&& deps);
    // NOLINTEND
};
