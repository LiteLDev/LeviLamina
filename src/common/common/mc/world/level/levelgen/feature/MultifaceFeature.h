#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/world/level/block/BlockDescriptor.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class Random;
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
// clang-format on

class MultifaceFeature : public ::IFeature {
public:
    // MultifaceFeature inner types define
    using ShuffledFaces = ::Bedrock::small_vector<uchar, 6>;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockDescriptor                mBlock;
    int                              mSearchRange;
    bool                             mCanPlaceOnFloor;
    bool                             mCanPlaceOnCeiling;
    bool                             mCanPlaceOnWall;
    float                            mChanceOfSpreading;
    ::std::vector<::BlockDescriptor> mCanBePlacedOn;
    ::std::vector<uchar>             mValidDirections;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual ~MultifaceFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MultifaceFeature();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> _placeBlockIfPossible(
        ::BlockSource&           region,
        ::BlockPos const&        pos,
        ::Random&                random,
        ::gsl::span<uchar const> placementDirections
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::BlockPos> _placeBlockIfPossible(
        ::BlockSource&                 region,
        ::BlockPos const&              pos,
        ::Random&                      random,
        ::gsl::span<uchar const> const placementDirections
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MultifaceFeature() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
    MCNAPI ::std::optional<::BlockPos> $place(::IFeature::PlacementContext const& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
