#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class ImmersiveReaderObserver;
#if defined(LL_PLAT_C)
class ImmersiveReaderToken;
#endif
// clang-format on

class ImmersiveReaderScreenController : public ::ClientInstanceScreenController {
public:
    // ImmersiveReaderScreenController inner types define
    enum class ImmersiveReaderErrorType : schar {
        WebviewFailure  = 0,
        IdentityFailure = 1,
    };

    enum class ImmersiveReaderStage : schar {
        SendUrl       = 0,
        AddListener   = 1,
        LaunchReader  = 2,
        RefreshScreen = 3,
        Running       = 4,
        Error         = 5,
    };

    enum class ImmersiveReaderStatusCodes : schar {
        StatusError   = -1,
        LaunchFailure = 0,
        RetryFailure  = 1,
        Launched      = 2,
        Loaded        = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                               mReaderText;
    ::ImmersiveReaderScreenController::ImmersiveReaderErrorType mErrorType;
    bool                                                        mErrorCausedRefresh;
    ::TaskGroup                                                 mTaskGroup;
    ::ImmersiveReaderScreenController::ImmersiveReaderStage     mImmersiveReaderStage;
    ::std::unique_ptr<::ImmersiveReaderObserver>                mObserver;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ImmersiveReaderScreenController() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ImmersiveReaderScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model, ::std::string readerText);

    MCNAPI void _launchReader();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ImmersiveReaderScreenController();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::ImmersiveReaderToken>& mReaderToken();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model, ::std::string readerText);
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
    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::SceneType $getSceneType() const;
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
