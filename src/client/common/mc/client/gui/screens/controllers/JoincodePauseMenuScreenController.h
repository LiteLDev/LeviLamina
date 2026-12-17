#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/EduMultiplayerPauseMenuScreenController.h"
#include "mc/client/gui/screens/controllers/jpmsc/Inputs.h"
#include "mc/client/social/edu_discovery/DiscoveryObserver.h"

// auto generated forward declare list
// clang-format off
class PauseScreenModel;
namespace EduDiscovery { struct JoinCode; }
namespace EduDiscovery { struct ServerInvalidationDetails; }
namespace Json { class Value; }
struct ActorUniqueID;
// clang-format on

class JoincodePauseMenuScreenController : public ::EduMultiplayerPauseMenuScreenController,
                                          public ::EduDiscovery::DiscoveryObserver {
public:
    // member variables
    // NOLINTBEGIN
    bool                    mJoinCodeNeedsRefresh;
    int                     mCurrentJoincodeFetchingAnim;
    int                     mJoincodeFetchingAnimCount;
    ::std::function<void()> mCheckForServiceDialog;
    ::JPMSC::Inputs         mHoveredInputs;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JoincodePauseMenuScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onServerInvalidated(::EduDiscovery::ServerInvalidationDetails const&) /*override*/;

    virtual void onJoinCodeGenerated(::EduDiscovery::JoinCode const&) /*override*/;

    virtual void onCredentialsInvalidated() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JoincodePauseMenuScreenController(
        ::std::shared_ptr<::PauseScreenModel> model,
        ::std::vector<::ActorUniqueID> const& clientIds
    );

    MCNAPI ::std::string _getJoincodeUri();

    MCNAPI ::std::string _getNetworkId();

    MCNAPI void
    _launchShareUri(::std::string const& uri, ::std::string const& toastMsg, ::std::string const& eventName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JoincodePauseMenuScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::PauseScreenModel> model, ::std::vector<::ActorUniqueID> const& clientIds);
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $onServerInvalidated(::EduDiscovery::ServerInvalidationDetails const&);

    MCNAPI void $onJoinCodeGenerated(::EduDiscovery::JoinCode const&);

    MCNAPI void $onCredentialsInvalidated();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForDiscoveryObserver();
#endif
    // NOLINTEND
};
