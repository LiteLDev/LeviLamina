#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/library/EduDeeplinkObserver.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
class JoincodeEntryScreenController;
class PlayScreenModel;
// clang-format on

class EduPlayScreenController : public ::MainMenuScreenController, public ::EduDeeplinkObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                      mJoincode;
    ::TaskGroup                                        mTaskGroup;
    bool                                               mWasDedicatedServerEnabled;
    bool                                               mPollingForDedicatedServerStatus;
    ::std::shared_ptr<::PlayScreenModel>               mPlayScreenModel;
    ::std::shared_ptr<::JoincodeEntryScreenController> mJoincodeScreenController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduPlayScreenController() /*override*/;

    virtual void onEntered() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual bool onJoincodeReceived(::std::string const& encodedJoincode) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduPlayScreenController(::std::shared_ptr<::PlayScreenModel> model, ::std::string encodedJoincode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduPlayScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::PlayScreenModel> model, ::std::string encodedJoincode);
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
    MCNAPI void $onEntered();

    MCNAPI void $onOpen();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI bool $onJoincodeReceived(::std::string const& encodedJoincode);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForEduDeeplinkObserver();
#endif
    // NOLINTEND
};
