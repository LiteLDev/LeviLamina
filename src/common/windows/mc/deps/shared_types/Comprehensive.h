#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Comprehensive {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string_view const& AIM_ASSIST_PAYLOAD_KEY();

MCNAPI ::std::string_view const& BIOME_PAYLOAD_KEY();

MCNAPI ::std::string_view const& CAMERA_PAYLOAD_KEY();

MCNAPI ::std::string_view const& CAMERA_SPLINE_PAYLOAD_KEY();

MCNAPI ::std::string_view const& CRAFTING_ITEMS_CATALOG_PAYLOAD();

MCNAPI ::std::string_view const& FEATURE_RULES_PAYLOAD_KEY();

MCNAPI ::std::string_view const& ITEM_PAYLOAD_KEY();

MCNAPI ::std::string_view const& PARTICLE_PAYLOAD_KEY();

MCNAPI ::std::string_view const& TRADE_TABLES_PAYLOAD_KEY();

MCNAPI ::std::string_view const& VOXEL_SHAPE_PAYLOAD_KEY();

#if defined(LL_PLAT_C)
MCNAPI ::std::string_view const& ACTOR_PAYLOAD_KEY();

MCNAPI ::std::string_view const& BLOCK_CULLING_PAYLOAD_KEY();

MCNAPI ::std::string_view const& CLIENT_BIOME_PAYLOAD_KEY();
#endif
// NOLINTEND

} // namespace SharedTypes::Comprehensive
