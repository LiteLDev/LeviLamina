#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BaseGameVersion;
class IOptionsReader;
#endif
namespace Json { class Value; }
struct SyncedClientOptionsComponent;
#if defined(LL_PLAT_A)
struct SyncedClientOptionsUpdate;
#endif
// clang-format on

namespace SyncedClientOptionUtilities {

// functions
// NOLINTBEGIN
MCNAPI void SyncComponentWithJson(::SyncedClientOptionsComponent& component, ::Json::Value const& root);

#if !defined(LL_PLAT_S)
MCNAPI void
WriteComponentToJSON(::SyncedClientOptionsComponent const& component, ::Json::Value& root, bool includeUIProfile);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
ApplyUpdateToOptionsComponent(::SyncedClientOptionsComponent& component, ::SyncedClientOptionsUpdate const& update);

MCNAPI void SyncComponentWithIOptions(
    ::SyncedClientOptionsComponent& component,
    ::BaseGameVersion const&        gameVersion,
    ::IOptionsReader const&         options
);
#endif
// NOLINTEND

} // namespace SyncedClientOptionUtilities
