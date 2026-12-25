#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class EntityRegistry;
class EntitySystems;
struct TickingSystemId;
// clang-format on

namespace ECS::Diagnostics {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getDisplayNameForEntity(::EntityContext const& entity);

MCNAPI ::brstd::
    flat_map<::std::string, uint64, ::std::less<::std::string>, ::std::vector<::std::string>, ::std::vector<uint64>>
    getActorCountsByDisplayName(::EntityRegistry const& registry);

MCNAPI ::std::string getCategoryNameForSystem(::EntitySystems const& systems, ::TickingSystemId id);

#if defined(LL_PLAT_A)
MCNAPI ::std::string getDisplayNameForSystem(::EntitySystems const& systems, ::TickingSystemId id);
#endif
// NOLINTEND

} // namespace ECS::Diagnostics
