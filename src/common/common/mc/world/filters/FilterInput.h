#pragma once

#include "mc/_HeaderOutputPredefine.h"

class FilterInput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnked5cdc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd4e168;
    ::ll::UntypedStorage<4, 4>                     mUnk9c9f18;
    ::ll::UntypedStorage<4, 4>                     mUnk6aa916;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~FilterInput();

    MCNAPI ::FilterInput& operator=(::FilterInput const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FilterInput(bool);

    explicit FilterInput(char const*);

    explicit FilterInput(::std::string const&);

    explicit FilterInput(float);

    explicit FilterInput(int);

    explicit FilterInput(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FilterInput();
    FilterInput(FilterInput const&);
#endif

#if defined(LL_PLAT_A)
    FilterInput& operator=(FilterInput const&);
    FilterInput();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
