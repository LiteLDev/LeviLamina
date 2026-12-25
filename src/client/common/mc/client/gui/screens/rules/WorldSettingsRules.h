#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#endif

// auto generated forward declare list
// clang-format off
class MinecraftCommands;
class PersonaClient;
class TrialManager;
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
namespace Social { class User; }
// clang-format on

class WorldSettingsRules {
public:
    // WorldSettingsRules inner types define
    enum class GeneralMultiplayerWarningState : int {
        None                                        = 0,
        CheckInternetConnection                     = 1,
        DisconnectedThirdPartyWithSubscription      = 2,
        DisconnectedThirdParty                      = 3,
        LocalMultiplayerPrivilegesBlockedThirdParty = 4,
        MultiplayerPrivilegesBlockedThirdParty      = 5,
        MultiplayerPrivilegesBlocked                = 6,
        MultiplayerPrivilegesBlockedOnConsole       = 7,
        CrossPlatformDisabled                       = 8,
        NonMultiplayerSkinEquipped                  = 9,
        Max                                         = 10,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::TrialManager>                      mTrialManager;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>              mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> mMultiplayerServiceManager;
    ::std::shared_ptr<::Social::User>                                  mUser;
    ::MinecraftCommands&                                               mCommands;
    ::PersonaClient&                                                   mPersonaClient;
    bool                                                               mIsEditorModeEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WorldSettingsRules(
        ::MinecraftCommands&                                                      commands,
        ::PersonaClient&                                                          personaClient,
        ::Bedrock::NotNullNonOwnerPtr<::TrialManager> const&                      trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&              userManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const& multiplayerServiceManager,
        ::std::shared_ptr<::Social::User>                                         user,
        bool                                                                      isEditorModeEnabled
    );
#endif

    MCNAPI ~WorldSettingsRules();

    MCNAPI bool _isCrossPlatformPlayEnabled() const;

    MCNAPI bool _isPlatformServiceMultiplayerConnected() const;

#if defined(LL_PLAT_A)
    MCNAPI ::CommandPermissionLevel getCommandPermissionLevel(::PlayerPermissionLevel playerPermission) const;

    MCNAPI ::WorldSettingsRules::GeneralMultiplayerWarningState getGeneralMultiplayerWarningState() const;

    MCNAPI bool isEditorModeEnabled() const;
#endif

    MCNAPI bool isLanMultiplayerAvailable() const;

    MCNAPI bool isMultiplayerSupported() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPlatformBroadcastFriendsOfFriendsOptionSupported() const;

    MCNAPI bool isPlatformBroadcastInviteOptionSupported() const;

    MCNAPI bool isPlatformBroadcastOptionModifiable() const;

    MCNAPI bool isPlatformBroadcastingSupported() const;

    MCNAPI bool isUsingSwitchAdHocMode() const;

    MCNAPI bool shouldShowMultiplayerWarningMessages() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldSettingsRules(
        ::MinecraftCommands&                                                      commands,
        ::PersonaClient&                                                          personaClient,
        ::Bedrock::NotNullNonOwnerPtr<::TrialManager> const&                      trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&              userManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const& multiplayerServiceManager,
        ::std::shared_ptr<::Social::User>                                         user,
        bool                                                                      isEditorModeEnabled
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSettingsRules& operator=(WorldSettingsRules const&);
    WorldSettingsRules();
    WorldSettingsRules(WorldSettingsRules const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::MinecraftCommands&                                                      commands,
        ::PersonaClient&                                                          personaClient,
        ::Bedrock::NotNullNonOwnerPtr<::TrialManager> const&                      trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&              userManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const& multiplayerServiceManager,
        ::std::shared_ptr<::Social::User>                                         user,
        bool                                                                      isEditorModeEnabled
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
