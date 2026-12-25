#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockActor;
#endif
class ClientInstanceScreenModel;
// clang-format on

class BlockScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockActorType mBlockEntityType;
    ::BlockPos       mBlockPos;
    ::ActorUniqueID  mEntityUniqueID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockScreenController() /*override*/;

    virtual void setAssociatedBlockPos(::BlockPos const& pos) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setAssociatedEntityUniqueID(::ActorUniqueID uniqueID) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setAssociatedEntityUniqueID(::ActorUniqueID const uniqueID) /*override*/;
#endif

    virtual bool _isStillValid() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::BlockPos const&                              pos,
        ::BlockActorType                               type,
        ::ActorUniqueID const                          uniqueID
    );

    MCNAPI ::BlockActor* _getBaseBlockEntity(::BlockPos const& pos, ::BlockActorType const& type) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlockScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::BlockPos const&                              pos,
        ::BlockActorType                               type,
        ::ActorUniqueID                                uniqueID
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::BlockPos const&                              pos,
        ::BlockActorType                               type,
        ::ActorUniqueID const                          uniqueID
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setAssociatedBlockPos(::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCNAPI void $setAssociatedEntityUniqueID(::ActorUniqueID uniqueID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setAssociatedEntityUniqueID(::ActorUniqueID const uniqueID);
#endif

    MCNAPI bool $_isStillValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
