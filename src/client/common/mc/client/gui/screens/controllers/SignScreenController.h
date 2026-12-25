#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/BlockScreenController.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/SignTextSide.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
namespace Json { class Value; }
// clang-format on

class SignScreenController : public ::BlockScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos       mSignPosition;
    ::std::string    mMessage;
    bool             mKeyboardOpened;
    bool             mMessageDirty;
    ::BlockActorType mBlockActorType;
    ::SignTextSide   mSignSide;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onLeave() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual bool _isStillValid() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SignScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::BlockPos                                     signPosition,
        ::BlockActorType                               blockActorType,
        ::SignTextSide                                 signSide
    );

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();
#endif

    MCNAPI void _setMessageToSign(::std::string message);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::BlockPos                                     signPosition,
        ::BlockActorType                               blockActorType,
        ::SignTextSide                                 signSide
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
    MCNAPI ::ui::DirtyFlag $tick();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $onOpen();

    MCNAPI void $onLeave();

    MCNAPI void $onTerminate();

    MCNAPI bool $_isStillValid() const;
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
