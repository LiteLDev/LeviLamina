#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/input/InputMode.h"
#include "mc/entity/components/PlayerBlockActions.h"
#include "mc/input/ClientPlayMode.h"
#include "mc/input/NewInteractionModel.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/packet/PlayerInputTick.h"

// auto generated forward declare list
// clang-format off
class ItemStackRequestData;
namespace Bedrock { template <typename T0, auto T1> class EnumSet; }
struct PackedItemUseLegacyInventoryTransaction;
struct PlayerActionComponent;
// clang-format on

struct PlayerAuthInputPacketPayload {
public:
    // PlayerAuthInputPacketPayload inner types define
    enum class InputData : int {
        Ascend                                     = 0,
        Descend                                    = 1,
        NorthJump_DEPRECATED                       = 2,
        JumpDown                                   = 3,
        SprintDown                                 = 4,
        ChangeHeight                               = 5,
        Jumping                                    = 6,
        AutoJumpingInWater                         = 7,
        Sneaking                                   = 8,
        SneakDown                                  = 9,
        Up                                         = 10,
        Down                                       = 11,
        Left                                       = 12,
        Right                                      = 13,
        UpLeft                                     = 14,
        UpRight                                    = 15,
        WantUp                                     = 16,
        WantDown                                   = 17,
        WantDownSlow                               = 18,
        WantUpSlow                                 = 19,
        Sprinting                                  = 20,
        AscendBlock                                = 21,
        DescendBlock                               = 22,
        SneakToggleDown                            = 23,
        PersistSneak                               = 24,
        StartSprinting                             = 25,
        StopSprinting                              = 26,
        StartSneaking                              = 27,
        StopSneaking                               = 28,
        StartSwimming                              = 29,
        StopSwimming                               = 30,
        StartJumping                               = 31,
        StartGliding                               = 32,
        StopGliding                                = 33,
        PerformItemInteraction                     = 34,
        PerformBlockActions                        = 35,
        PerformItemStackRequest                    = 36,
        HandledTeleport                            = 37,
        Emoting                                    = 38,
        MissedSwing                                = 39,
        StartCrawling                              = 40,
        StopCrawling                               = 41,
        StartFlying                                = 42,
        StopFlying                                 = 43,
        ClientAckServerData                        = 44,
        IsInClientPredictedVehicle                 = 45,
        PaddlingLeft                               = 46,
        PaddlingRight                              = 47,
        BlockBreakingDelayEnabled                  = 48,
        HorizontalCollision                        = 49,
        VerticalCollision                          = 50,
        DownLeft                                   = 51,
        DownRight                                  = 52,
        StartUsingItem                             = 53,
        IsCameraRelativeMovementEnabled_DEPRECATED = 54,
        IsRotControlledByMoveDirection_DEPRECATED  = 55,
        StartSpinAttack                            = 56,
        StopSpinAttack                             = 57,
        IsHotbarOnlyTouch                          = 58,
        JumpReleasedRaw                            = 59,
        JumpPressedRaw                             = 60,
        JumpCurrentRaw                             = 61,
        SneakReleasedRaw                           = 62,
        SneakPressedRaw                            = 63,
        SneakCurrentRaw                            = 64,
        InternalUpdate                             = 65,
        INPUT_NUM                                  = 66,
    };

    using InputDataSet =
        ::Bedrock::EnumSet<::PlayerAuthInputPacketPayload::InputData, (::PlayerAuthInputPacketPayload::InputData)66>;

public:
    // member variables
    // NOLINTBEGIN
    ::Vec2                                                       mRot;
    ::Vec3                                                       mPos;
    float                                                        mYHeadRot;
    ::Vec3                                                       mPosDelta;
    ::Vec2                                                       mVehicleRot;
    ::Vec2                                                       mAnalogMoveVector;
    ::Vec2                                                       mMove;
    ::Vec2                                                       mInteractRotation;
    ::Vec3                                                       mCameraOrientation;
    ::Vec2                                                       mRawMoveVector;
    ::ll::UntypedStorage<8, 16>                                  mInputData;
    ::InputMode                                                  mInputMode;
    ::ClientPlayMode                                             mPlayMode;
    ::NewInteractionModel                                        mNewInteractionModel;
    ::PlayerInputTick                                            mClientTick;
    ::std::unique_ptr<::PackedItemUseLegacyInventoryTransaction> mItemUseTransaction;
    ::std::unique_ptr<::ItemStackRequestData>                    mItemStackRequest;
    ::PlayerBlockActions                                         mPlayerBlockActions;
    ::ActorUniqueID                                              mClientPredictedVehicle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerAuthInputPacketPayload(::PlayerAuthInputPacketPayload&& rhs);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerAuthInputPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI bool getInput(::PlayerAuthInputPacketPayload::InputData point) const;
#endif

    MCNAPI ::PlayerAuthInputPacketPayload& operator=(::PlayerAuthInputPacketPayload&& rhs);

    MCNAPI ::PlayerActionComponent readIntoComponent() const;

#if !defined(LL_PLAT_S)
    MCNAPI void setFromComponent(::PlayerActionComponent& input);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setInput(::PlayerAuthInputPacketPayload::InputData point, bool value);

    MCNAPI ::PlayerAuthInputPacketPayload takeCopy() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerAuthInputPacketPayload() = default;

#if !defined(LL_PLAT_A)
    PlayerAuthInputPacketPayload(::PlayerAuthInputPacketPayload&& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerAuthInputPacketPayload& operator=(PlayerAuthInputPacketPayload const&);
    PlayerAuthInputPacketPayload(PlayerAuthInputPacketPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerAuthInputPacketPayload&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
