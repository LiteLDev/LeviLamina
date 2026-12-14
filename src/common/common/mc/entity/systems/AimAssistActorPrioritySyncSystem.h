#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class CameraAimAssistRegistryComponent;
class HashedString;
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
struct CameraAimAssistActorPriorityServerComponent;
struct SynchedActorDataComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace AimAssistActorPrioritySyncSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickMobPriority(
    ::ActorOwnerComponent&                    mobOwner,
    ::SynchedActorDataComponent&              synchedActorData,
    ::CameraAimAssistRegistryComponent const& aimAssistRegistry,
    ::brstd::flat_set<::HashedString, ::std::less<::HashedString>, ::std::vector<::HashedString>> const& presetData,
    ::CameraAimAssistActorPriorityServerComponent& aimAssistActorPriority
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace AimAssistActorPrioritySyncSystem
