#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class PlayFabSignInConflictHelpQrScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const mHelpUrl;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayFabSignInConflictHelpQrScreenController(::std::shared_ptr<::MinecraftScreenModel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayFabSignInConflictHelpQrScreenController();
    // NOLINTEND
};
