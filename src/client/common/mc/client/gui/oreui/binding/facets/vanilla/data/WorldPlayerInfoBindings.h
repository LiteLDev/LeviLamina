#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/ConnectionType.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/gui/oreui/resources/AllowListProfileImage.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
class PlayerListEntry;
namespace Social { class User; }
// clang-format on

namespace OreUI {

struct WorldPlayerInfoBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                          mId;
    ::std::string                            mIdString;
    ::mce::UUID                              mPlayerUUID;
    ::std::string                            mXUID;
    ::std::string                            mPlatformOnlineId;
    ::std::string                            mPlayerName;
    ::OreUI::AllowListProfileImage           mProfileImage;
    ::OreUI::AllowListPath                   mPlatformImage;
    ::Bedrock::PubSub::Subscription          mProfileSubscription;
    ::std::optional<::PlayerPermissionLevel> mPermissionLevel;
    ::OreUI::ConnectionType                  mConnectionType;
    ::BuildPlatform                          mPlatform;
    bool                                     mIsHost;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI WorldPlayerInfoBindings(
        ::mce::UUID                              uuid,
        ::LocalPlayer const*                     localPlayer,
        ::std::shared_ptr<::Social::User>        user,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel,
        bool                                     isHost,
        ::BuildPlatform                          platform
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldPlayerInfoBindings(
        ::mce::UUID const                        uuid,
        ::LocalPlayer const*                     localPlayer,
        ::std::shared_ptr<::Social::User>        user,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel,
        bool                                     isHost,
        ::BuildPlatform                          platform
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI WorldPlayerInfoBindings(
        ::mce::UUID                              uuid,
        ::PlayerListEntry const*                 playerDetails,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldPlayerInfoBindings(
        ::mce::UUID const                        uuid,
        ::PlayerListEntry const*                 playerDetails,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel
    );
#endif

    MCNAPI WorldPlayerInfoBindings(::OreUI::WorldPlayerInfoBindings const& data);

    MCNAPI ~WorldPlayerInfoBindings();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getActiveProfileImage() const;

    MCNAPI ::OreUI::ConnectionType getConnectionType() const;

    MCNAPI bool hasAnyProfileId() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPlayerInfoBindings& operator=(WorldPlayerInfoBindings const&);
    WorldPlayerInfoBindings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::mce::UUID                              uuid,
        ::LocalPlayer const*                     localPlayer,
        ::std::shared_ptr<::Social::User>        user,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel,
        bool                                     isHost,
        ::BuildPlatform                          platform
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::UUID const                        uuid,
        ::LocalPlayer const*                     localPlayer,
        ::std::shared_ptr<::Social::User>        user,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel,
        bool                                     isHost,
        ::BuildPlatform                          platform
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::mce::UUID                              uuid,
        ::PlayerListEntry const*                 playerDetails,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::UUID const                        uuid,
        ::PlayerListEntry const*                 playerDetails,
        ::std::optional<::PlayerPermissionLevel> playerPermissionLevel
    );
#endif

    MCNAPI void* $constructor(::OreUI::WorldPlayerInfoBindings const& data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
