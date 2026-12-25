#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/biome/biome_color_sampling/TessellationPolicy.h"

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
class Block;
class BlockPos;
class BlockSource;
namespace mce { class Color; }
// clang-format on

namespace BiomeColorSampling {

class RedStoneWireTessellationPolicy : public ::BiomeColorSampling::TessellationPolicy {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color get(::Block const& block, ::BlockSource&, ::BlockPos const&, ::BiomeTintCache const*) const
        /*override*/;

    virtual ::mce::Color get(::Block const& block) const /*override*/;

    virtual ~RedStoneWireTessellationPolicy() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RedStoneWireTessellationPolicy() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::mce::Color $get(::Block const& block, ::BlockSource&, ::BlockPos const&, ::BiomeTintCache const*) const;

    MCNAPI ::mce::Color $get(::Block const& block) const;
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
