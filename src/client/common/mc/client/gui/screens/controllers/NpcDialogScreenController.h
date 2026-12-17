#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/world/events/EventResult.h"
#include "mc/world/events/NpcEventListener.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class Player;
namespace Json { class Value; }
struct ActorUniqueID;
struct INpcDialogueData;
// clang-format on

class NpcDialogScreenController : public ::ClientInstanceScreenController, public ::NpcEventListener {
public:
    // NpcDialogScreenController inner types define
    enum class InteractionState : schar {
        None       = 0,
        Opened     = 1,
        Interacted = 2,
        Closed     = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                     mPlayer;
    ::std::shared_ptr<::INpcDialogueData>         mDialogueData;
    ::NpcDialogScreenController::InteractionState mState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NpcDialogScreenController() /*override*/;

    virtual void onCreation() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::EventResult onNpcDialogueDataChange(::std::shared_ptr<::INpcDialogueData> data) /*override*/;

    virtual ::EventResult onNpcInteractScreenClose(::ActorUniqueID npcId, bool performClosingActions) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _leaveScreen(bool performClosingActions);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _runCloseActions();

    MCNAPI void _runOpenActions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NpcDialogScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel>,
        ::Player&,
        ::std::shared_ptr<::INpcDialogueData>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NpcDialogScreenController& operator=(NpcDialogScreenController const&);
    NpcDialogScreenController();
    NpcDialogScreenController(NpcDialogScreenController const&);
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
    MCNAPI void $onCreation();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::EventResult $onNpcDialogueDataChange(::std::shared_ptr<::INpcDialogueData> data);

    MCNAPI ::EventResult $onNpcInteractScreenClose(::ActorUniqueID npcId, bool performClosingActions);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForNpcEventListener();
#endif
    // NOLINTEND
};
