#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IRandom;
// clang-format on

class IPositionalRandomFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IPositionalRandomFactory() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPositionalRandomFactory();
#endif

    virtual ::std::unique_ptr<::IRandom> forBlockPos(::BlockPos const& blockPos) const = 0;

    virtual ::std::unique_ptr<::IRandom> forString(::std::string const& s) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
