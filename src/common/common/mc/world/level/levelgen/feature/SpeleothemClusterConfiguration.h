#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/value_providers/ClampedNormalFloat.h"
#include "mc/util/value_providers/UniformFloat.h"
#include "mc/util/value_providers/UniformInt.h"
#include "mc/world/level/levelgen/feature/SpeleothemClusterPlacementMode.h"

// auto generated forward declare list
// clang-format off
class Block;
class HashedString;
namespace SharedTypes { struct IntRange; }
// clang-format on

struct SpeleothemClusterConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const&                                                mBaseBlock;
    ::HashedString const&                                                mSpeleothemBlock;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const& mReplaceableBlocks;
    ::SharedTypes::IntRange const&                                       mHeightRange;
    ::ValueProviders::ClampedNormalFloat const                           mWetness;
    ::ValueProviders::UniformInt const                                   mRadius;
    ::ValueProviders::UniformFloat const                                 mDensity;
    int const                                                            mVerticalSearchRange;
    ::SpeleothemClusterPlacementMode const                               mPlacementMode;
    bool const                                                           mAllowWaterPlacement;
    ::std::function<::Block const&(::Block const&)> const                mBaseBlockTransformer;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpeleothemClusterConfiguration& operator=(SpeleothemClusterConfiguration const&);
    SpeleothemClusterConfiguration();
#endif
    // NOLINTEND
};
