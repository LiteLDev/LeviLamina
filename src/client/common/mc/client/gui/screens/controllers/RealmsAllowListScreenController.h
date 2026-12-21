#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/RealmPlayer.h"
#include "mc/client/network/realms/RealmsAPI.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

// auto generated forward declare list
// clang-format off
class DropdownScreenController;
class MainMenuScreenModel;
class PlatformMultiplayerRestrictions;
class ProgressHandler;
class UIPropertyBag;
namespace Json { class Value; }
namespace Realms { struct Player; }
namespace Realms { struct World; }
namespace Social { struct PlatformUserProfileData; }
// clang-format on

class RealmsAllowListScreenController : public ::MainMenuScreenController {
public:
    // RealmsAllowListScreenController inner types define
    enum class RealmPlayerList : int {
        InvalidMemberList    = -1,
        MembersList          = 0,
        InvitedFriendsList   = 1,
        UninvitedFriendsList = 2,
        BlockedPlayersList   = 3,
    };

#if defined(LL_PLAT_C)
    enum class SearchState : int {
        NotInitialized = -1,
        NotFound       = 0,
        Found          = 1,
    };
#endif

    using InviteList = ::std::map<::std::string, ::RealmsAPI::InviteAction>;

public:
    // member variables
    // NOLINTBEGIN
    ::RealmPlayer                                                          EMPTY_PLAYER;
    bool                                                                   mLoading;
    bool                                                                   mListsLoaded;
    bool                                                                   mFromExistingWorld;
    ::std::function<void()>                                                mFollowUpActionAfterCreation;
    bool                                                                   mRefreshUI;
    bool                                                                   mClickedRefresh;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>                       mWorld;
    bool                                                                   mInvitesSent;
    ::std::chrono::steady_clock::time_point                                mLastRefreshUpdate;
    ::std::chrono::steady_clock::time_point                                mLastFriendListUpdate;
    bool                                                                   mNewWorld;
    bool                                                                   mPermissionsDirty;
    bool                                                                   mMembersListDirty;
    ::std::chrono::steady_clock::time_point                                mLastTryJoin;
    ::std::unique_ptr<::ProgressHandler>                                   mProgressHandler;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions>                   mPlatformMultiplayerRestrictions;
    ::std::shared_ptr<::DropdownScreenController>                          mMembersDropdownController;
    ::std::shared_ptr<::DropdownScreenController>                          mInvitedFriendsDropdownController;
    int                                                                    mUninvitedFriendsPageIndex;
    int                                                                    mInvitedFriendsPageIndex;
    int                                                                    mMembersPageIndex;
    int                                                                    mBlockedPlayersPageIndex;
    ::PlayerPermissionLevel                                                mDefaultPermission;
    ::PlayerPermissionLevel                                                mDefaultPermissionOld;
    ::std::string                                                          mUninvitedFriendsLastFilter;
    ::std::string                                                          mInvitedFriendsLastFilter;
    ::std::string                                                          mMembersLastFilter;
    ::std::string                                                          mBlockedPlayersLastFilter;
    int                                                                    mPreviousMembersPageIndex;
    int                                                                    mPreviousInvitedFriendsPageIndex;
    int                                                                    mPreviousUninvitedFriendsPageIndex;
    int                                                                    mPreviousBlockedPlayersPageIndex;
    ::std::unordered_map<::std::string, ::RealmPlayer>                     mCompleteWorldPlayerList;
    ::std::unordered_map<::std::string, ::Social::PlatformUserProfileData> mLinkedPlatformAccounts;
    ::std::vector<::std::string>                                           mCurrentMembersList;
    ::std::vector<::std::string>                                           mFullMembersList;
    ::std::vector<::std::string>                                           mFilteredMembersList;
    ::std::vector<::std::string>                                           mCurrentInvitedFriendsList;
    ::std::vector<::std::string>                                           mFullInvitedFriendsList;
    ::std::vector<::std::string>                                           mFilteredInvitedFriendsList;
    ::std::vector<::std::string>                                           mCurrentUninvitedFriendsList;
    ::std::vector<::std::string>                                           mFullUninvitedFriendsList;
    ::std::vector<::std::string>                                           mFilteredUninvitedFriendsList;
    ::std::vector<::std::string>                                           mCurrentBlockedPlayersList;
    ::std::vector<::std::string>                                           mFullBlockedPlayersList;
    ::std::vector<::std::string>                                           mFilteredBlockedPlayersList;
    ::std::vector<::std::string>                                           mPendingXuidsForLinkedAccounts;
    ::std::unordered_set<::std::string>                                    mPreviouslyObservedXboxLiveFriends;
    ::std::string                                                          mSharePopupBButtonDescription;
    uint                                                                   mCurrentUpdatedPlayers;
    bool                                                                   mShowLinkedAccounts;
    ::TaskGroup                                                            mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsAllowListScreenController() /*override*/;

    virtual void onLeave() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::std::string _getButtonBDescription() /*override*/;

    virtual bool _getGamepadHelperVisible() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsAllowListScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        bool const&                              fromExistingWorld,
        ::std::function<void()>                  followUpCallbackAfterCreation,
        bool                                     fromSettingsOrAllowListEntryPoint
    );

    MCNAPI void _buildPlayerList();

    MCNAPI void _clearFromFriendLists(::std::string const& xuid);

    MCNAPI void _finalizeLinkedAccountLoading();

    MCNAPI ::std::map<::std::string, ::RealmsAPI::InviteAction> _getInvitesToSend() const;

#if defined(LL_PLAT_C)
    MCNAPI ::RealmPlayer*
    _getRealmPlayerAtIndex(int index, ::RealmsAllowListScreenController::RealmPlayerList realmPlayerList);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RealmPlayer*
    _getRealmPlayerAtIndex(int const index, ::RealmsAllowListScreenController::RealmPlayerList const realmPlayerList);
#endif

    MCNAPI void _handleDoesNotHavePermission(::std::function<void()> newWorldCallback);

    MCNAPI void _handlePlayerInvite(::RealmPlayer& player);

    MCNAPI void _initializePlayerList(::std::function<void()> callback);

    MCNAPI void _joinRealm();

#if defined(LL_PLAT_C)
    MCNAPI void _markStatusNoLongerChanged(::std::map<::std::string, ::RealmsAPI::InviteAction> const& changed);

    MCNAPI void _refreshPlayerList();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();
#endif

    MCNAPI void _requestPlatformGamerpic(::Social::PlatformUserProfileData const& platformEntry);

    MCNAPI void _sendInvites(::std::function<void()> callback);

    MCNAPI void _sortPlayerList();

    MCNAPI void _updateLinkedAccountLoading();

    MCNAPI void _updatePlayerList(
        ::std::vector<::Realms::Player> const& newPlayers,
        ::std::vector<::Realms::Player> const& newBlockList
    );

    MCNAPI void _updatePlayerlistModel(
        ::std::string const&                               filter,
        ::RealmsAllowListScreenController::RealmPlayerList realmPlayerList,
        bool                                               forceUpdate
    );

    MCNAPI void sendInvitesWithProgress(::std::function<void()> callback);

#if defined(LL_PLAT_C)
    MCNAPI void sendUserPermission(
        ::std::string const&    xuid,
        ::PlayerPermissionLevel permission,
        ::PlayerPermissionLevel oldPermission
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sendUserPermission(
        ::std::string const&          xuid,
        ::PlayerPermissionLevel const permission,
        ::PlayerPermissionLevel const oldPermission
    );

    MCNAPI void updateWorld(::Realms::World const& world, ::std::function<void()> callback);

    MCNAPI ::RealmsAllowListScreenController::RealmPlayerList const
    _getRealmPlayerListFromCollection(::UIPropertyBag const* bag) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsAllowListScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::RealmsAllowListScreenController::RealmPlayerList const
    _getRealmPlayerListFromCollection(::UIPropertyBag const* bag);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        bool const&                              fromExistingWorld,
        ::std::function<void()>                  followUpCallbackAfterCreation,
        bool                                     fromSettingsOrAllowListEntryPoint
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onLeave();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::std::string $_getButtonBDescription();

    MCNAPI bool $_getGamepadHelperVisible() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
