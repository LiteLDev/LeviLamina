#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/FocusImpact.h"

class ActionEvent {
public:
    // ActionEvent inner types define
    enum : LL_PLATVAL_CA(int, uint){
        MoveLeft            = 1,
        MoveRight           = 2,
        MoveForward         = 3,
        MoveBackward        = 4,
        Ascend              = 5,
        Descend             = 6,
        PaddleLeft          = 7,
        PaddleRight         = 8,
        Sneak               = 10,
        Jump                = 11,
        Sprint              = 12,
        Dismount            = 14,
        SneakToggle         = 15,
        MobEffects          = 20,
        Drop                = 21,
        Inventory           = 22,
        Build               = 23,
        Destroy             = 24,
        Interact            = 25,
        Attack              = 26,
        Pause               = 30,
        Chat                = 31,
        Console             = 32,
        ThirdPersonView     = 33,
        Scoreboard          = 34,
        CodeBuilder         = 35,
        Slot0               = 50,
        Slot1               = 51,
        Slot2               = 52,
        Slot3               = 53,
        Slot4               = 54,
        Slot5               = 55,
        Slot6               = 56,
        Slot7               = 57,
        Slot8               = 58,
        Slot9               = 59,
        MenuUp              = 100,
        MenuDown            = 101,
        MenuLeft            = 102,
        MenuRight           = 103,
        MenuOk              = 104,
        MenuCancel          = 105,
        MenuInventoryDrop   = 106,
        MenuInventoryCancel = 107,
        PointerPressed      = 120,
        BuildOrInteract     = 130,
        DestroyOrAttack     = 131,
        BuildOrAttack       = 140,
        DestroyOrInteract   = 141,
    };

    enum class ActionState : int {
        Start = 1,
        Stop  = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                        mActionId;
    ::ActionEvent::ActionState mActionState;
    bool                       mIsExclusive;
    ::FocusImpact              mFocusImpact;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    ActionEvent(int actionId, ::ActionEvent::ActionState actionState, bool isExclusive, ::FocusImpact focusImpact);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActionEvent() = default;

#if !defined(LL_PLAT_A)
    ActionEvent(int actionId, ::ActionEvent::ActionState actionState, bool isExclusive, ::FocusImpact focusImpact);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(int actionId, ::ActionEvent::ActionState actionState, bool isExclusive, ::FocusImpact focusImpact);
#endif
    // NOLINTEND
};
