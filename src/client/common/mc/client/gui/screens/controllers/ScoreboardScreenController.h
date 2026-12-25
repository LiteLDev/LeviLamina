#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class ResourceLocation;
class UserDataScreenController;
struct ActorUniqueID;
struct PlayerListInfo;
struct PlayerScore;
struct ScoreboardCacheData;
// clang-format on

class ScoreboardScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::UserDataScreenController> mUserDataScreenController;
    ::std::vector<::ScoreboardCacheData>          mSidebarCache;
    ::std::vector<::ScoreboardCacheData>          mListCache;
    ::std::vector<::ScoreboardCacheData>          mListUnscoredPlayers;
    ::std::function<void(::ActorUniqueID const&)> mNavigateToPermissionsCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScoreboardScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScoreboardScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::std::function<void(::ActorUniqueID const&)>  navigateToPermissions
    );

    MCNAPI ::PlayerListInfo _findPlayerListInfoForId(int64 playerId) const;

    MCNAPI ::std::string _getPermissionIcon(::ActorUniqueID playerId) const;

    MCNAPI ::ResourceLocation _getScoredPlayerIconInfo(int index) const;

    MCNAPI ::ResourceLocation _getUnscoredPlayerIconInfo(int index) const;

    MCNAPI void buildCacheFromDisplayInfo(
        ::std::vector<::ScoreboardCacheData>&                         output,
        ::std::vector<::PlayerScore> const&                           input,
        ::std::function<::std::string const&(::ActorUniqueID)> const& playerNameResolver
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::UserDataScreenController> getUserDataScreenController() const;
#endif

    MCNAPI bool isSidebarValid();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScoreboardScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::std::function<void(::ActorUniqueID const&)>  navigateToPermissions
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
    MCNAPI ::ui::DirtyFlag $tick();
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
