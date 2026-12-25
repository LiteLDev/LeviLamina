#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class DisconnectScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTitleMessage;
    ::std::string mTelemetryOverride;
    ::std::string mDisconnectString;
    bool          mShowAccountSettingUriButton;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DisconnectScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual ::std::string getTelemetryOverride() const /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ::ui::ViewRequest _processLeaveScreen();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DisconnectScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      titleMessage,
        ::std::string const&                      displayMessage,
        ::std::string const&                      telemetryOverride
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DisconnectScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      titleMessage,
        ::std::string const&                      displayMessage,
        ::std::string const&                      telemetryOverride
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onOpen();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI ::std::string $getTelemetryOverride() const;

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::ui::ViewRequest $_processLeaveScreen();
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
