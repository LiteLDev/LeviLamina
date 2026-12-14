#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
#if !defined(LL_PLAT_S)
namespace LoadingScreenSystems { class IClientFactory; }
#endif
// clang-format on

namespace LoadingScreenSystems {

// functions
// NOLINTBEGIN
MCNAPI void registerServerSystems(::EntitySystems& entitySystems);

#if !defined(LL_PLAT_S)
MCNAPI void
registerClientSystems(::EntitySystems& entitySystems, ::LoadingScreenSystems::IClientFactory const& factory);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::LoadingScreenSystems::IClientFactory> createClientFactory();
#endif
// NOLINTEND

} // namespace LoadingScreenSystems
