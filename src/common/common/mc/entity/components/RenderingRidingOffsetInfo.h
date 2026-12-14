#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RenderingRidingOffsetInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkfd9bdf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnke24029;
    ::ll::UntypedStorage<4, 4>                     mUnk460934;
    ::ll::UntypedStorage<8, 8>                     mUnk373c07;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderingRidingOffsetInfo(::std::string const& baseLocator, ::std::string const& seatLocator);

    MCNAPI ~RenderingRidingOffsetInfo();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RenderingRidingOffsetInfo(::std::string const& baseLocator, ::std::string const& seatLocator);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RenderingRidingOffsetInfo& operator=(RenderingRidingOffsetInfo const&);
    RenderingRidingOffsetInfo();
#endif

#if defined(LL_PLAT_A)
    RenderingRidingOffsetInfo& operator=(RenderingRidingOffsetInfo const&);
    RenderingRidingOffsetInfo();
    RenderingRidingOffsetInfo(RenderingRidingOffsetInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& baseLocator, ::std::string const& seatLocator);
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
