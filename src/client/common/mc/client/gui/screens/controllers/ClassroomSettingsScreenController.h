#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/ClassroomSettingsScreenControllerCallbacks.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/options/EduSharedUriResource.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
namespace Json { class Value; }
// clang-format on

class ClassroomSettingsScreenController : public ::SettingsScreenControllerBase {
public:
    // ClassroomSettingsScreenController inner types declare
    // clang-format off
    struct Capabilities;
    // clang-format on

    // ClassroomSettingsScreenController inner types define
    enum class UriResourceValidationStatus : int {
        Empty             = 0,
        ButtonSetUriEmpty = 1,
        Invalid           = 2,
        Valid             = 3,
    };

    struct Capabilities {
    public:
        // member variables
        // NOLINTBEGIN
        bool mIsShareLinkEnabled;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ClassroomSettingsScreenController::Capabilities                mCapabilities;
    ::ClassroomSettingsScreenControllerCallbacks                     mScreenCallbacks;
    ::ClassroomSettingsScreenController::UriResourceValidationStatus mUriResourceValidationStatus;
    ::EduSharedUriResource                                           mSharedUriResource;
    ::EduSharedUriResource                                           mSharedUriResourceLastTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ~ClassroomSettingsScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClassroomSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>            model,
        ::ClassroomSettingsScreenControllerCallbacks const& screenCallbacks
    );

    MCNAPI void _setEduSharedResourceValue();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClassroomSettingsScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>            model,
        ::ClassroomSettingsScreenControllerCallbacks const& screenCallbacks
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

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);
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
