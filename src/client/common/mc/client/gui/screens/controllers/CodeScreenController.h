#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/gui/screens/controllers/CodeScreenControllerProxy.h"
#include "mc/client/gui/screens/controllers/UriData.h"
#include "mc/deps/code_builder/platform/WebviewObserver.h"
#include "mc/events/OpenCodeMethod.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class ScreenControllerProxy;
namespace Json { class Value; }
struct WebviewError;
// clang-format on

class CodeScreenController : public ::ClientInstanceScreenController,
                             public ::CodeScreenControllerProxy,
                             public ::WebviewObserver {
public:
    // CodeScreenController inner types define
    enum class ModalView : int {
        None                     = 0,
        ResetWarning             = 1,
        MemoryWarning            = 2,
        MemoryError              = 3,
        NetworkError             = 4,
        TynkerDeprecated         = 5,
        AzurenotebooksDeprecated = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::UriData                         mChosenUrl;
    ::CodeScreenController::ModalView mModalView;
    ::OpenCodeMethod                  mOpenMethod;
    ::std::string                     mMakeCodeUri;
    bool                              mNeedsRefresh;
    bool                              mWebviewLoading;
    bool                              mHasDefaultUri;
    bool                              mHasOverrideUri;
    bool                              mShowMenu;
    bool                              mShowTynkerDeprecated;
    bool                              mShowAZNBDeprecated;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CodeScreenController() /*override*/;

    virtual void onInit() /*override*/;

    virtual void onDelete() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ScreenControllerProxy* getProxy() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onLoadingBegin() /*override*/;

    virtual void onLoadingEnd() /*override*/;

    virtual void onError(::WebviewError const& error) /*override*/;

    virtual void onWebviewChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CodeScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model, ::OpenCodeMethod openMethod);

    MCNAPI void _selectEditor(::std::string const& url);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CodeScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _validateAllowedUriInternal(::std::string const& uri);

#if defined(LL_PLAT_A)
    MCNAPI static bool validateUri(::std::string const& uri);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model, ::OpenCodeMethod openMethod);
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
    MCNAPI void $onInit();

    MCNAPI void $onDelete();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ScreenControllerProxy* $getProxy();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $onLoadingBegin();

    MCNAPI void $onLoadingEnd();

    MCNAPI void $onError(::WebviewError const& error);

    MCNAPI void $onWebviewChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForCodeScreenControllerProxy();

    MCNAPI static void** $vftableForWebviewObserver();
#endif
    // NOLINTEND
};
