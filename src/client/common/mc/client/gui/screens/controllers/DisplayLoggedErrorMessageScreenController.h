#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/store/DisplayLoggedError.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
struct LinksToStyle;
// clang-format on

class DisplayLoggedErrorMessageScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DisplayLoggedError> mErrorList;
    bool                                mHasShownErrorPopup;
    bool                                mDirty;
    ::std::string                       mDelayedSetFocusControlName;
    bool                                mScheduleFocusToNewObject;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DisplayLoggedErrorMessageScreenController() /*override*/ = default;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DisplayLoggedErrorMessageScreenController(::std::shared_ptr<::MinecraftScreenModel>, ::LinksToStyle const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DisplayLoggedErrorMessageScreenController();
    // NOLINTEND
};
