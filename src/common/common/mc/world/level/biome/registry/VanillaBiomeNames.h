#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace VanillaBiomeNames {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string_view const& Desert();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view const& Empty();
#endif

MCNAPI ::std::string_view const& IcePlains();

MCNAPI ::std::string_view const& Savanna();

#if !defined(LL_PLAT_S)
MCNAPI ::std::string_view const& BambooJungle();

MCNAPI ::std::string_view const& BambooJungleHills();

MCNAPI ::std::string_view const& BasaltDeltas();

MCNAPI ::std::string_view const& BirchForest();

MCNAPI ::std::string_view const& BirchForestHills();

MCNAPI ::std::string_view const& BirchForestMutated();

MCNAPI ::std::string_view const& CherryGrove();

MCNAPI ::std::string_view const& CrimsonForest();

MCNAPI ::std::string_view const& DeepDark();

MCNAPI ::std::string_view const& DesertHills();

MCNAPI ::std::string_view const& DesertMutated();

MCNAPI ::std::string_view const& DripstoneCaves();

MCNAPI ::std::string_view const& FlowerForest();

MCNAPI ::std::string_view const& Forest();

MCNAPI ::std::string_view const& FrozenPeaks();

MCNAPI ::std::string_view const& Grove();

MCNAPI ::std::string_view const& Hell();

MCNAPI ::std::string_view const& JaggedPeaks();

MCNAPI ::std::string_view const& Jungle();

MCNAPI ::std::string_view const& JungleEdge();

MCNAPI ::std::string_view const& JungleHills();

MCNAPI ::std::string_view const& JungleMutated();

MCNAPI ::std::string_view const& LushCaves();

MCNAPI ::std::string_view const& MangroveSwamp();

MCNAPI ::std::string_view const& Meadow();

MCNAPI ::std::string_view const& MegaTaiga();

MCNAPI ::std::string_view const& Mesa();

MCNAPI ::std::string_view const& MesaBryce();

MCNAPI ::std::string_view const& MesaPlateau();

MCNAPI ::std::string_view const& MesaPlateauMutated();

MCNAPI ::std::string_view const& MesaPlateauStone();

MCNAPI ::std::string_view const& MesaPlateauStoneMutated();

MCNAPI ::std::string_view const& PaleGarden();

MCNAPI ::std::string_view const& RedwoodTaigaHillsMutated();

MCNAPI ::std::string_view const& RedwoodTaigaMutated();

MCNAPI ::std::string_view const& RoofedForest();

MCNAPI ::std::string_view const& RoofedForestMutated();

MCNAPI ::std::string_view const& SnowySlopes();

MCNAPI ::std::string_view const& SoulsandValley();

MCNAPI ::std::string_view const& StonyPeaks();

MCNAPI ::std::string_view const& Swampland();

MCNAPI ::std::string_view const& SwamplandMutated();

MCNAPI ::std::string_view const& TheEnd();

MCNAPI ::std::string_view const& WarpedForest();
#endif
// NOLINTEND

} // namespace VanillaBiomeNames
