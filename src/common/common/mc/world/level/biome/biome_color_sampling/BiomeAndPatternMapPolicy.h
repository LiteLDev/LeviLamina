#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/biome/biome_color_sampling/MapPolicy.h"

// auto generated forward declare list
// clang-format off
class Biome;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
namespace mce { class Color; }
// clang-format on

namespace BiomeColorSampling {

class BiomeAndPatternMapPolicy : public ::BiomeColorSampling::MapPolicy {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<int (*)(::Biome const&, ::BlockPos const&)> const mSampler;
    ::std::vector<::BlockPos> const                                   mPattern;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color get(::BlockSource& region, ::BlockPos const& pos) const /*override*/;

    virtual ~BiomeAndPatternMapPolicy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeAndPatternMapPolicy(
        ::gsl::not_null<int (*)(::Biome const&, ::BlockPos const&)>,
        ::std::vector<::BlockPos> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeAndPatternMapPolicy();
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
    MCNAPI ::mce::Color $get(::BlockSource& region, ::BlockPos const& pos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace BiomeColorSampling
