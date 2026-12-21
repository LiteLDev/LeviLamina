#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_20::PoolAliases {

struct Direct {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  mAlias;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Direct(::SharedTypes::v1_21_20::PoolAliases::Direct const&);

    MCNAPI ::SharedTypes::v1_21_20::PoolAliases::Direct& operator=(::SharedTypes::v1_21_20::PoolAliases::Direct&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Direct& operator=(Direct const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::PoolAliases::Direct const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::PoolAliases
