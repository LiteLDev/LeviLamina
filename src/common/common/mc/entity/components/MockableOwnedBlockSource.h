#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IBlockSource;
#endif
// clang-format on

class MockableOwnedBlockSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                       mUnkf6570f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(384, 376)> mUnkdcdb19;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::IBlockSource& get();

    MCNAPI ::IBlockSource const& get() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MockableOwnedBlockSource& operator=(MockableOwnedBlockSource const&);
    MockableOwnedBlockSource();
#endif
    // NOLINTEND
};
