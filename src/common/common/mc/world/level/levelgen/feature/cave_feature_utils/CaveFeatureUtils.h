#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
class Random;
namespace CaveFeatureUtils { struct CarverConfiguration; }
#if defined(LL_PLAT_A)
struct FloatRange;
#endif
// clang-format on

namespace CaveFeatureUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI int getBiasRandomY_1_16(::Random& random, int heightLimit);
#endif

#if defined(LL_PLAT_A)
MCNAPI int getBiasRandomY_1_16(::Random& random, int const heightLimit);
#endif

MCNAPI int getDistance_1_16(::Random&);

MCNAPI int getDistance_1_18(::Random& random);

MCNAPI float getTunnelThickness_1_16(::Random& random);

MCNAPI float getTunnelThickness_1_18(::Random& random);

#if !defined(LL_PLAT_A)
MCNAPI int getUniformRandomY_1_18(::Random& random, int heightLimit);
#endif

#if defined(LL_PLAT_A)
MCNAPI int getUniformRandomY_1_18(::Random& random, int const heightLimit);
#endif

MCNAPI bool isDiggable_1_16(::Block const& block, ::Block const& above);

MCNAPI bool isDiggable_1_18(::Block const& block, ::Block const&);

MCNAPI bool isSurface_1_16(::BlockType const& blockType);

MCNAPI bool isSurface_1_18(::BlockType const& blockType);

#if defined(LL_PLAT_A)
MCNAPI ::CaveFeatureUtils::CarverConfiguration const& getCurrentConfiguration(bool const is_1_18_WorldGeneration);

MCNAPI float sampleFloatRange(::FloatRange const& range, ::Random& random);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::CaveFeatureUtils::CarverConfiguration const& Configuration_1_16();

MCNAPI ::CaveFeatureUtils::CarverConfiguration const& Configuration_1_18();
// NOLINTEND

} // namespace CaveFeatureUtils
