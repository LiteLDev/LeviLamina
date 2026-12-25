#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/level/levelgen/feature/Feature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Random;
// clang-format on

class LakeFeature : public ::Feature {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const                                                mFluidBlock;
    ::HashedString                                                      mBarrierBlock;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const mProhibitedBlocks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const /*override*/;

    virtual ~LakeFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LakeFeature(
        ::HashedString                                                       fluidBlock,
        ::HashedString                                                       barrierBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& prohibitedBlocks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI LakeFeature(
        ::HashedString const                                                 fluidBlock,
        ::HashedString                                                       barrierBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& prohibitedBlocks
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LakeFeature();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString                                                       fluidBlock,
        ::HashedString                                                       barrierBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& prohibitedBlocks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString const                                                 fluidBlock,
        ::HashedString                                                       barrierBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& prohibitedBlocks
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
