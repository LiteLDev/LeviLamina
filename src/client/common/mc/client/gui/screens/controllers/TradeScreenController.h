#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ContainerScreenController.h"
#include "mc/client/gui/screens/controllers/InteractionModel.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class TradeContainerManagerController;
namespace Json { class Value; }
struct ActorUniqueID;
// clang-format on

class TradeScreenController : public ::ContainerScreenController {
public:
    // member variables
    // NOLINTBEGIN
    int                                                  mCurrentIndex;
    ::std::shared_ptr<::TradeContainerManagerController> mTradeContainerManagerController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TradeScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onLeave() /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual void _registerCoalesceOrder() /*override*/;

    virtual void _registerAutoPlaceOrder() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI TradeScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> pModel,
        ::ActorUniqueID                                uniqueID,
        ::InteractionModel                             interactionModel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI TradeScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> pModel,
        ::ActorUniqueID const                          uniqueID,
        ::InteractionModel                             interactionModel
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> pModel,
        ::ActorUniqueID                                uniqueID,
        ::InteractionModel                             interactionModel
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> pModel,
        ::ActorUniqueID const                          uniqueID,
        ::InteractionModel                             interactionModel
    );
#endif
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

    MCNAPI void $onLeave();

    MCNAPI bool $_isStillValid() const;

    MCNAPI void $_registerCoalesceOrder();

    MCNAPI void $_registerAutoPlaceOrder();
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
