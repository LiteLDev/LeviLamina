#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct PackIdVersion;
// clang-format on

struct LegacyPackIdVersion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk428ed7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk40a811;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LegacyPackIdVersion(::std::string const& id, ::std::string const& version);

    MCNAPI ::PackIdVersion getUpgradedPackId() const;

#if defined(LL_PLAT_C)
    MCNAPI LegacyPackIdVersion(::LegacyPackIdVersion const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~LegacyPackIdVersion();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyPackIdVersion& operator=(LegacyPackIdVersion const&);
    LegacyPackIdVersion();
#endif

#if defined(LL_PLAT_A)
    LegacyPackIdVersion& operator=(LegacyPackIdVersion const&);
    LegacyPackIdVersion();
    LegacyPackIdVersion(LegacyPackIdVersion const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& id, ::std::string const& version);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::LegacyPackIdVersion const&);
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
