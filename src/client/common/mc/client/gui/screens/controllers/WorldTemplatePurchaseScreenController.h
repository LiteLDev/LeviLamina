#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/PanButtonState.h"
#include "mc/client/gui/screens/controllers/ScreenExitBehavior.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class StoreCatalogItem;
// clang-format on

class WorldTemplatePurchaseScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                      mWorldTemplateInstalled;
    bool                      mScrollButtonRelease;
    ::PanButtonState          mPanState;
    float                     mUVx;
    float const               mScrollSpeed;
    ::StoreCatalogItem const& mItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldTemplatePurchaseScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::StoreCatalogItem const&,
        ::ScreenExitBehavior
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplatePurchaseScreenController& operator=(WorldTemplatePurchaseScreenController const&);
    WorldTemplatePurchaseScreenController();
    WorldTemplatePurchaseScreenController(WorldTemplatePurchaseScreenController const&);
    // NOLINTEND
};
