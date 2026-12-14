#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPalette;
class InventoryTransactionPacket;
class MobEquipmentPacket;
class ServerPlayer;
struct ActorRotationComponent;
struct MoveInputComponent;
// clang-format on

class InventoryPacketHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::shared_ptr<::MobEquipmentPacket>, ::std::shared_ptr<::InventoryTransactionPacket>> mPacket;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit InventoryPacketHandler(::gsl::not_null<::std::shared_ptr<::InventoryTransactionPacket>> packet);

    MCNAPI explicit InventoryPacketHandler(::gsl::not_null<::std::shared_ptr<::MobEquipmentPacket>> packet);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~InventoryPacketHandler();

#if !defined(LL_PLAT_A)
    MCNAPI void _handleMobEquipmentPacket(::MobEquipmentPacket const& packet, ::ServerPlayer& player) const;
#endif

    MCNAPI void handle(
        ::ServerPlayer&             player,
        ::BlockPalette&             blockPalette,
        ::MoveInputComponent const& moveInput,
        ::ActorRotationComponent&   actorRotation,
        bool                        isAimAssist
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InventoryPacketHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::gsl::not_null<::std::shared_ptr<::InventoryTransactionPacket>> packet);

    MCNAPI void* $constructor(::gsl::not_null<::std::shared_ptr<::MobEquipmentPacket>> packet);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
