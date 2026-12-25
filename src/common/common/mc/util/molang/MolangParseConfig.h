#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"
#include "mc/platform/brstd/bitset.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

struct MolangParseConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::MolangVersion                   mVersion;
    ::gsl::span<::HashedString const> mAllowedQuerySets;
    ::brstd::bitset<109, uint64>      mAllowedOperations;
    ::std::vector<::std::string>      mAllowedSpecificQueries;
    bool                              mPreserveSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::MolangParseConfig& allowSpecificQuery(::std::string queryName);

#if defined(LL_PLAT_A)
    MCNAPI ::MolangParseConfig& disallowSideEffects(bool countRandomAsSideEffect);

    MCNAPI ~MolangParseConfig();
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
