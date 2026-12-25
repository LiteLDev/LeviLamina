#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class DynamicFormScreenController;
class MainMenuScreenModel;
class ServerFormBindingInformation;
namespace Json { class Value; }
// clang-format on

class ServerFormScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                     mInitialForm;
    ::std::optional<uint>                             mFormId;
    bool                                              mIsServerTab;
    ::ui::DirtyFlag                                   mDirty;
    bool                                              mCreatedScreen;
    bool                                              mSentResponse;
    bool                                              mUnhideTab;
    ::DynamicFormScreenController*                    mDynamicFormScreenController;
    ::std::shared_ptr<::ServerFormBindingInformation> mBindingData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerFormScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification event) /*override*/;

    virtual void onTerminate() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerFormScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::optional<uint>                    formId,
        ::std::string const&                     formData,
        bool                                     isServerTab,
        bool                                     unhideTab
    );

    MCNAPI void _createScreen(::std::string const& formJson);

    MCNAPI ::std::string _parseRawText(::Json::Value const& value) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerFormScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::optional<uint>                    formId,
        ::std::string const&                     formData,
        bool                                     isServerTab,
        bool                                     unhideTab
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
    MCNAPI void $onOpen();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification event);

    MCNAPI void $onTerminate();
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
