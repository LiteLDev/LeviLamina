#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/deps/input/interface/GameControllerErrorType.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Json { class Value; }
// clang-format on

class ConnectGamepadScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()>   mOnCompleteCallback;
    ::GameControllerErrorType mControllerError;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ConnectGamepadScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onReload() /*override*/;

    virtual void onLeave() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ConnectGamepadScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::GameControllerErrorType                 controllerError,
        ::std::function<void()>                   onCompleteCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ConnectGamepadScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::GameControllerErrorType const           controllerError,
        ::std::function<void()>                   onCompleteCallback
    );
#endif

    MCNAPI void _showGamepadRequiredPopup();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConnectGamepadScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::GameControllerErrorType                 controllerError,
        ::std::function<void()>                   onCompleteCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::GameControllerErrorType const           controllerError,
        ::std::function<void()>                   onCompleteCallback
    );
#endif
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
    MCNAPI void $onOpen();

    MCNAPI void $onReload();

    MCNAPI void $onLeave();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::SceneType $getSceneType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
