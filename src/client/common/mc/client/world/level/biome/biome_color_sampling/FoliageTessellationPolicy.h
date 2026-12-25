#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/biome/biome_color_sampling/TessellationPolicy.h"
#include "mc/world/level/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeTintCache;
class Block;
class BlockPos;
class BlockSource;
namespace mce { class Color; }
// clang-format on

namespace BiomeColorSampling {

class FoliageTessellationPolicy : public ::BiomeColorSampling::TessellationPolicy {
public:
    // member variables
    // NOLINTBEGIN
    ::TintMethod                                                mTintMethod;
    ::gsl::not_null<int (*)(::Biome const&, ::BlockPos const&)> mSampler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color
    get(::Block const&          block,
        ::BlockSource&          region,
        ::BlockPos const&       pos,
        ::BiomeTintCache const* biomeTintCache) const /*override*/;

    virtual ::mce::Color get(::Block const&) const /*override*/;

    virtual ~FoliageTessellationPolicy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FoliageTessellationPolicy(::TintMethod);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FoliageTessellationPolicy();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::mce::Color $get(
        ::Block const&          block,
        ::BlockSource&          region,
        ::BlockPos const&       pos,
        ::BiomeTintCache const* biomeTintCache
    ) const;

    MCNAPI ::mce::Color $get(::Block const&) const;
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
