#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FilterInput;
// clang-format on

struct FilterInputDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk5d1c55;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7b0fda;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI FilterInputDefinition(::FilterInput f, ::std::string const& d);

    MCNAPI FilterInputDefinition(::FilterInputDefinition const&);
#endif

    MCNAPI ~FilterInputDefinition();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FilterInputDefinition(bool);

    explicit FilterInputDefinition(char const*);

#if defined(LL_PLAT_A)
    FilterInputDefinition(::FilterInput f, ::std::string const& d);
#endif

    explicit FilterInputDefinition(::std::string const&);

    explicit FilterInputDefinition(float);

    explicit FilterInputDefinition(int);

    explicit FilterInputDefinition(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FilterInputDefinition& operator=(FilterInputDefinition const&);
    FilterInputDefinition();
#endif

#if defined(LL_PLAT_A)
    FilterInputDefinition& operator=(FilterInputDefinition const&);
    FilterInputDefinition();
    FilterInputDefinition(FilterInputDefinition const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FilterInput f, ::std::string const& d);

    MCNAPI void* $constructor(::FilterInputDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
