#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/Feature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class HashedString;
class Random;
// clang-format on

class BlockBlobFeature : public ::Feature {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const&                                                       mBlock;
    int                                                                  mStartRadius;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const& mPlaceableOnBlocks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const /*override*/;

    virtual ~BlockBlobFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockBlobFeature(
        ::Block const&                                                       block,
        int                                                                  radius,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& placeableOnBlocks
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockBlobFeature(
        ::Block const&                                                       block,
        int                                                                  radius,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& placeableOnBlocks
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockBlobFeature& operator=(BlockBlobFeature const&);
    BlockBlobFeature();
    BlockBlobFeature(BlockBlobFeature const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Block const&                                                       block,
        int                                                                  radius,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& placeableOnBlocks
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
