#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/SyncState.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/platform/BuildPlatform.h"
#endif

// auto generated forward declare list
// clang-format off
class ThirdPartyServer;
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
namespace Realms { struct World; }
namespace Social { class GameConnectionInfo; }
namespace Social { class MultiplayerGameInfo; }
#if defined(LL_PLAT_C)
namespace Social { struct ResolvedExperienceInfo; }
#endif
namespace World { class ExternalServerWorldList; }
namespace World { class IWorldCloudSyncer; }
namespace World { class ThirdPartyWorldList; }
#if defined(LL_PLAT_A)
namespace World { class WorldActivitySessionTracker; }
#endif
namespace World { struct OwnedWorldTemplateData; }
namespace World { struct PackDetails; }
namespace World { struct PendingPackAction; }
namespace World { struct RecentlyPlayedPendingTargetData; }
namespace cohtml { class Binder; }
#if defined(LL_PLAT_C)
struct ExperienceJoinRequestInfo;
#endif
struct ExternalServer;
struct LevelSummary;
#if defined(LL_PLAT_C)
struct NetworkWorldInfo;
#endif
struct PingedCompatibleServer;
// clang-format on

namespace World {

// functions
// NOLINTBEGIN
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::World::PackDetails* item);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::World::OwnedWorldTemplateData* data);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::World::PendingPackAction* pendingPackAction);

#if defined(LL_PLAT_C)
MCNAPI ::World::RecentlyPlayedPendingTargetData buildRecentlyPlayedExperience(
    ::ExperienceJoinRequestInfo const&                       joinRequest,
    ::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperience,
    ::std::string                                            fallbackDisplayName
);
#endif

MCNAPI ::World::RecentlyPlayedPendingTargetData buildRecentlyPlayedExternalServer(::ExternalServer const& server);

MCNAPI ::std::optional<::World::RecentlyPlayedPendingTargetData> buildRecentlyPlayedExternalTarget(
    ::World::ThirdPartyWorldList const&     thirdPartyWorldList,
    ::World::ExternalServerWorldList const& externalServerWorldList,
    ::Social::GameConnectionInfo const&     connection,
    ::std::string const&                    serverName
);

MCNAPI ::World::RecentlyPlayedPendingTargetData
buildRecentlyPlayedFriendWorld(::Social::MultiplayerGameInfo const& gameInfo);

#if defined(LL_PLAT_C)
MCNAPI ::World::RecentlyPlayedPendingTargetData buildRecentlyPlayedFriendWorld(::NetworkWorldInfo const& world);
#endif

MCNAPI ::World::RecentlyPlayedPendingTargetData buildRecentlyPlayedLanWorld(::PingedCompatibleServer const& server);

MCNAPI ::World::RecentlyPlayedPendingTargetData buildRecentlyPlayedLocalWorld(::LevelSummary const& world);

MCNAPI ::World::RecentlyPlayedPendingTargetData buildRecentlyPlayedRealmWorld(::Realms::World const& world);

MCNAPI ::World::RecentlyPlayedPendingTargetData
buildRecentlyPlayedThirdPartyServer(::ThirdPartyServer const& server, ::std::string_view fallbackDisplayName);

MCNAPI ::std::optional<::World::SyncState>
getWorldSyncState(::World::IWorldCloudSyncer const& cloudSyncer, ::std::string_view levelId);

#if defined(LL_PLAT_A)
MCNAPI ::std::shared_ptr<::World::WorldActivitySessionTracker> createWorldActivitySessionTracker(
    bool const                               isEduMode,
    ::BuildPlatform const                    buildPlatform,
    ::Core::PathBuffer<::std::string> const& tempDirectory
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[8]> RECENTLY_PLAYED_OFFLINE_ACCOUNT_KEY();

MCNAPI ::std::add_lvalue_reference_t<char const[15]> RECENTLY_PLAYED_RECORD_DIRECTORY();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> RECENTLY_PLAYED_RECORD_FILE_EXTENSION();

MCNAPI ::std::string const& UNINITIALIZED_WORLD_ID();
// NOLINTEND

} // namespace World
