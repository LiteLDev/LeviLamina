#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/level/levelgen/feature/Feature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class HashedString;
class IBlockWorldGenAPI;
class Random;
// clang-format on

class TrailToSurfaceFeature : public ::Feature {
public:
    // TrailToSurfaceFeature inner types define
    using IsValidFeaturePos = ::brstd::function_ref<bool(::IBlockWorldGenAPI const&, ::BlockPos const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string const                                                              mFeature;
    ::HashedString const&                                                            mHangingBlock;
    ::HashedString const&                                                            mTrailBlock;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const&             mReplaceableBlocks;
    ::brstd::function_ref<bool(::IBlockWorldGenAPI const&, ::BlockPos const&)> const mIsValidFeaturePos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool place(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const /*override*/;

    virtual ~TrailToSurfaceFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI TrailToSurfaceFeature(
        ::std::string const&                                                       feature,
        ::HashedString const&                                                      hangingBlock,
        ::HashedString const&                                                      trailBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const&       replaceableBlocks,
        ::brstd::function_ref<bool(::IBlockWorldGenAPI const&, ::BlockPos const&)> isValidFeaturePos
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    TrailToSurfaceFeature(
        ::std::string const&                                                       feature,
        ::HashedString const&                                                      hangingBlock,
        ::HashedString const&                                                      trailBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const&       replaceableBlocks,
        ::brstd::function_ref<bool(::IBlockWorldGenAPI const&, ::BlockPos const&)> isValidFeaturePos
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrailToSurfaceFeature& operator=(TrailToSurfaceFeature const&);
    TrailToSurfaceFeature();
    TrailToSurfaceFeature(TrailToSurfaceFeature const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                                                       feature,
        ::HashedString const&                                                      hangingBlock,
        ::HashedString const&                                                      trailBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const&       replaceableBlocks,
        ::brstd::function_ref<bool(::IBlockWorldGenAPI const&, ::BlockPos const&)> isValidFeaturePos
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
