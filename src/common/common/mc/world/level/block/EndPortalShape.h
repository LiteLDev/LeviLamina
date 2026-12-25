#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockSource;
// clang-format on

class EndPortalShape {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource&                               mSource;
    int                                          mRightDir;
    int                                          mLeftDir;
    int                                          mDepthDir;
    ::BlockPos                                   mBottomLeft;
    ::BlockPos                                   mOrigin;
    int                                          mBlockDirection;
    ::std::vector<::std::vector<::Block const*>> mPortalPattern;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EndPortalShape(::BlockSource& region, ::BlockPos pos);

    MCNAPI bool isValid(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI ~EndPortalShape();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EndPortalShape& operator=(EndPortalShape const&);
    EndPortalShape();
#endif

#if defined(LL_PLAT_A)
    EndPortalShape& operator=(EndPortalShape const&);
    EndPortalShape();
    EndPortalShape(EndPortalShape const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockSource& region, ::BlockPos pos);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
