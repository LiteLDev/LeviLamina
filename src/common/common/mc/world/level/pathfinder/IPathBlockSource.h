#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class IPathBlockSource {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IPathBlockSource() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPathBlockSource();
#endif

    virtual bool isInWater() const = 0;

    virtual bool isInLava() const = 0;

    virtual bool isWaterBlock(::BlockPos const& blockPos) const = 0;

    virtual bool isLavaBlock(::BlockPos const& blockPos) const = 0;

    virtual bool isSolidBlock(::BlockPos const& blockPos) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
