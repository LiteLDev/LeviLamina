#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/BlockContainerScreenController.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ClientInstanceScreenModel;
class Player;
namespace Json { class Value; }
struct ActorUniqueID;
// clang-format on

class ChestScreenController : public ::BlockContainerScreenController {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChestScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void _registerCoalesceOrder() /*override*/;

    virtual void _registerAutoPlaceOrder() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ChestScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model, ::Player& player, ::BlockPos const& pos, ::ActorUniqueID uniqueId, ::BlockActorType blockEntityType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChestScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId,
        ::BlockActorType                               blockEntityType
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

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
