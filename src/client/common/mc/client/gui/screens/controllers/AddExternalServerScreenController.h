#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
namespace Json { class Value; }
// clang-format on

class AddExternalServerScreenController : public ::MainMenuScreenController {
public:
    // AddExternalServerScreenController inner types define
    enum class Mode : int {
        Add  = 0,
        Edit = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::AddExternalServerScreenController::Mode mMode;
    bool                                      mAreInputsAllValid;
    ::std::string                             mServerName;
    ::std::string                             mIpAddress;
    int                                       mPort;
    int                                       mExternalServerId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AddExternalServerScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AddExternalServerScreenController(::std::shared_ptr<::MainMenuScreenModel> model, int externalServerId);

    MCNAPI void _saveFormDataThen(::std::function<void()> callback);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddExternalServerScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model, int externalServerId);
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

    MCNAPI void $onOpen();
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
