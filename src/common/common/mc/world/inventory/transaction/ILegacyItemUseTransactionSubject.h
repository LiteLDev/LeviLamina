#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

class ILegacyItemUseTransactionSubject {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ILegacyItemUseTransactionSubject() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ILegacyItemUseTransactionSubject();
#endif

    virtual bool isServerAuthBlockBreakingEnabled() const = 0;

    virtual bool destroyBlock(::BlockPos const& pos, uchar face) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
