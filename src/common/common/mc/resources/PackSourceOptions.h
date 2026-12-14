#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IPackIOProvider;
// clang-format on

struct PackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf324dc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackSourceOptions();

    MCNAPI PackSourceOptions(::PackSourceOptions&&);

    MCNAPI ~PackSourceOptions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackSourceOptions() = default;
#endif

    explicit PackSourceOptions(::std::unique_ptr<::IPackIOProvider>);

#if !defined(LL_PLAT_A)
    PackSourceOptions(::PackSourceOptions&&) = default;

    ~PackSourceOptions() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSourceOptions& operator=(PackSourceOptions const&);
    PackSourceOptions(PackSourceOptions const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::PackSourceOptions&&);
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
