#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class HashedString;
#endif
class IMinecraftEventing;
class ResourcePackManager;
namespace Poi { struct TagRegistrar; }
// clang-format on

namespace Poi::Tags {

// functions
// NOLINTBEGIN
MCNAPI void
loadResources(::Poi::TagRegistrar& provider, ::ResourcePackManager const& packs, ::IMinecraftEventing& eventing);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::HashedString const& ACQUIRABLE_JOB_SITE();

MCNAPI ::HashedString const& BEE_HOME();

MCNAPI ::HashedString const& VILLAGE();
#endif
// NOLINTEND

} // namespace Poi::Tags
