#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/foliage_color_client/FoliagePalette.h"
#include "mc/client/world/level/foliage_color_client/GrassPalette.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
namespace mce { struct Image; }
// clang-format on

namespace FoliageColorClient {

// functions
// NOLINTBEGIN
MCNAPI bool _setPalette(::mce::Image const& image, ::std::array<int, 65536>& palette);

MCNAPI void buildGrassColor(::BlockPos const& min, ::BlockPos const& max, ::BlockSource& source);

MCNAPI int getGrassColor(::BlockSource const& source, ::BlockPos const& pos);

MCNAPI void loadFoliagePalette(::FoliageColorClient::FoliagePalette foliagePalette, char const* resourcePath);

MCNAPI void loadGrassPalette(::FoliageColorClient::GrassPalette grassPalette, char const* resourcePath);

#if defined(LL_PLAT_A)
MCNAPI int getBirchColor(float temp, float rain);

MCNAPI int getEvergreenColor(float temp, float rain);

MCNAPI int getFoliageColor(float temp, float rain);

MCNAPI void loadFoliageAndGrassResources();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::std::unique_ptr<::std::array<int, 65536>>, 6>& mFoliagePalettes();

#if defined(LL_PLAT_C)
MCNAPI ::std::array<::std::unique_ptr<::std::array<int, 65536>>, 2>& mGrassPalettes();
#endif
// NOLINTEND

} // namespace FoliageColorClient
