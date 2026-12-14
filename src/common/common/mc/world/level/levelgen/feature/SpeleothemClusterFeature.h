#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/IntRange.h"
#include "mc/util/value_providers/ClampedNormalFloat.h"
#include "mc/util/value_providers/UniformFloat.h"
#include "mc/util/value_providers/UniformInt.h"
#include "mc/world/level/levelgen/feature/IFeature.h"
#include "mc/world/level/levelgen/feature/SpeleothemClusterPlacementMode.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class HashedString;
struct SpeleothemClusterConfiguration;
// clang-format on

class SpeleothemClusterFeature : public ::IFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const&                                                mBaseBlock;
    ::HashedString const&                                                mSpeleothemBlock;
    ::SharedTypes::IntRange const                                        mHeightRange;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const& mReplaceableBlocks;
    ::ValueProviders::ClampedNormalFloat const                           mWetness;
    ::ValueProviders::UniformInt const                                   mRadius;
    ::ValueProviders::UniformFloat const                                 mDensity;
    int const                                                            mVerticalSearchRange;
    ::SpeleothemClusterPlacementMode const                               mPlacementMode;
    bool const                                                           mAllowWaterPlacement;
    ::std::function<::Block const&(::Block const&)> const                mBaseBlockTransformer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual ~SpeleothemClusterFeature() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SpeleothemClusterFeature(::SpeleothemClusterConfiguration const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpeleothemClusterFeature& operator=(SpeleothemClusterFeature const&);
    SpeleothemClusterFeature();
    SpeleothemClusterFeature(SpeleothemClusterFeature const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
