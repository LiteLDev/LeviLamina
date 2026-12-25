#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/legacy/facing/Axis.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
namespace br::worldgen::processors::BlockEntity { struct Modifier; }
#endif
namespace br::worldgen::processors::BlockRules { struct Test; }
#if defined(LL_PLAT_A)
namespace br::worldgen::processors::PosRules { struct Test; }
#endif
// clang-format on

namespace br::worldgen::processors {

// functions
// NOLINTBEGIN
MCNAPI ::br::worldgen::processors::BlockRules::Test TagMatch(::std::string_view tag);

#if defined(LL_PLAT_A)
MCNAPI ::br::worldgen::processors::BlockEntity::Modifier AppendLoot(::std::string_view lootTable);

MCNAPI ::std::optional<::br::worldgen::processors::PosRules::Test>
AxisAlignedLinear(float minChance, float maxChance, int minDist, int maxDist, ::Facing::Axis axis);

MCNAPI ::br::worldgen::processors::BlockRules::Test BlockMatch(::Block const& block);

MCNAPI ::br::worldgen::processors::BlockRules::Test BlockStateMatch(::Block const& block);

MCNAPI ::br::worldgen::processors::BlockRules::Test RandomBlockMatch(::Block const& block, float probability);

MCNAPI ::br::worldgen::processors::BlockRules::Test RandomBlockStateMatch(::Block const& block, float probability);
#endif
// NOLINTEND

} // namespace br::worldgen::processors
