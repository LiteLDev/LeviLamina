#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IndexSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9e1daf;
    ::ll::UntypedStorage<8, 24> mUnkf8cabf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI IndexSet();
#endif

    MCNAPI IndexSet(::IndexSet const& other);

    MCNAPI ~IndexSet();

#if defined(LL_PLAT_A)
    MCNAPI bool contains(uint64 index) const;
#endif

    MCNAPI void insert(uint64 index);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::IndexSet const& other) const;

    MCNAPI void remove(uint64 index);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IndexSet() = default;
#endif

    IndexSet(::IndexSet&&) = default;

    IndexSet(::std::vector<uint64>, ::std::vector<uint64>);

    IndexSet(uint64, uint64);

    ::IndexSet& operator=(::IndexSet const&) = default;

    ::IndexSet& operator=(::IndexSet&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::IndexSet const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
