#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StructureTag {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& BLOCK_ENTITY_DATA();

MCNAPI ::std::string const& BLOCK_INDICES();

MCNAPI ::std::string const& BLOCK_PALETTE();

MCNAPI ::std::string const& BLOCK_POSITION_DATA();

MCNAPI ::std::string const& COMPRESSION();

MCNAPI ::std::string const& ENTITIES();

MCNAPI ::std::string const& EVENT_NAME();

MCNAPI ::std::string const& FORMAT_VERSION();

MCNAPI ::std::string const& NAMED_TICK_QUEUE_DATA();

MCNAPI ::std::string const& NAMESPACE();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& NEIGHBOR_AWARE_BLOCK_UPGRADE_VERSION();

MCNAPI ::std::string const& NEIGHBOR_CHANGED_QUEUE_DATA();

MCNAPI ::std::string const& NEIGHBOR_CHANGED_QUEUE_SEQUENCE();
#endif

MCNAPI ::std::string const& PALETTE();

MCNAPI ::std::string const& SIZE();

MCNAPI ::std::string const& STRUCTURE();

MCNAPI ::std::string const& STRUCTURE_WORLD_ORIGIN();

MCNAPI ::std::string const& TICK_DELAY();

MCNAPI ::std::string const& TICK_QUEUE_DATA();
// NOLINTEND

} // namespace StructureTag
