#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/gui/screens/controllers/UserManagementModalScreenData.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Json { class Value; }
// clang-format on

class UserManagementScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::UserManagementModalScreenData mScreenData;
    ::std::function<void(bool)>     mCallback;
    bool                            mCallbackResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UserManagementScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void onLeave() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UserManagementScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::UserManagementModalScreenData const&    screenData,
        ::std::function<void(bool)>               callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UserManagementScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::UserManagementModalScreenData const&    screenData,
        ::std::function<void(bool)>               callback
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI void $onLeave();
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
