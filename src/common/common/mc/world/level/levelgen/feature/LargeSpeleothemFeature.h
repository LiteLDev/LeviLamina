#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/value_providers/UniformFloat.h"
#include "mc/util/value_providers/UniformInt.h"
#include "mc/world/level/levelgen/feature/IFeature.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class HashedString;
// clang-format on

class LargeSpeleothemFeature : public ::IFeature {
public:
    // LargeSpeleothemFeature inner types define
    using VanillaBlockTypeGroup = ::std::vector<::std::reference_wrapper<::HashedString const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const&                                                mSpeleothemBlock;
    ::std::vector<::std::reference_wrapper<::HashedString const>> const& mReplaceableBlocks;
    int                                                                  mMinRadiusForWind;
    float                                                                mMinBluntnessForWind;
    ::ValueProviders::UniformInt                                         mRadius;
    ::ValueProviders::UniformFloat                                       mStalactiteBluntness;
    ::ValueProviders::UniformFloat                                       mStalagmiteBluntness;
    ::ValueProviders::UniformFloat                                       mHeightScale;
    ::ValueProviders::UniformFloat                                       mWindSpeed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::optional<::BlockPos> place(::IFeature::PlacementContext const& context) const /*override*/;

    virtual ~LargeSpeleothemFeature() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LargeSpeleothemFeature(
        ::HashedString const&                                                speleothemBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& replaceableBlocks,
        int                                                                  minRadiusForWind,
        float                                                                minBluntnessForWind,
        ::ValueProviders::UniformInt                                         radius,
        ::ValueProviders::UniformFloat                                       stalactiteBluntness,
        ::ValueProviders::UniformFloat                                       stalagmiteBluntness,
        ::ValueProviders::UniformFloat                                       heightScale,
        ::ValueProviders::UniformFloat                                       windSpeed
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LargeSpeleothemFeature(
        ::HashedString const&                                                speleothemBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& replaceableBlocks,
        int                                                                  minRadiusForWind,
        float                                                                minBluntnessForWind,
        ::ValueProviders::UniformInt                                         radius,
        ::ValueProviders::UniformFloat                                       stalactiteBluntness,
        ::ValueProviders::UniformFloat                                       stalagmiteBluntness,
        ::ValueProviders::UniformFloat                                       heightScale,
        ::ValueProviders::UniformFloat                                       windSpeed
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LargeSpeleothemFeature& operator=(LargeSpeleothemFeature const&);
    LargeSpeleothemFeature();
    LargeSpeleothemFeature(LargeSpeleothemFeature const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::HashedString const&                                                speleothemBlock,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& replaceableBlocks,
        int                                                                  minRadiusForWind,
        float                                                                minBluntnessForWind,
        ::ValueProviders::UniformInt                                         radius,
        ::ValueProviders::UniformFloat                                       stalactiteBluntness,
        ::ValueProviders::UniformFloat                                       stalagmiteBluntness,
        ::ValueProviders::UniformFloat                                       heightScale,
        ::ValueProviders::UniformFloat                                       windSpeed
    );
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
