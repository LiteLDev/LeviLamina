#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/entity/components/PackedItemUseLegacyInventoryTransaction.h"
#include "mc/entity/components/PlayerBlockActions.h"
#if defined(LL_PLAT_A)
#include "mc/network/packet/PlayerActionType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockPos;
#endif
class ItemStackRequestData;
// clang-format on

struct PlayerActionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<39>                                          mPlayerActions;
    ::std::optional<::PackedItemUseLegacyInventoryTransaction> mItemUseTransaction;
    ::std::unique_ptr<::ItemStackRequestData>                  mItemStackRequest;
    ::PlayerBlockActions                                       mPlayerBlockActions;
    ::Vec2                                                     mPreSimulationRotation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerActionComponent();
#endif

    MCNAPI PlayerActionComponent(::PlayerActionComponent&&);

    MCNAPI ~PlayerActionComponent();

#if !defined(LL_PLAT_S)
    MCNAPI void addAbortDestroyBlock(::BlockPos const& pos, int data);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addAction(::PlayerActionType action);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void addContinueDestroyBlock(::BlockPos const& pos, int facing);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addCrackBlock(::BlockPos const& pos, int facing);

    MCNAPI void addItemStackRequest(::std::unique_ptr<::ItemStackRequestData> request);

    MCNAPI void addPredictDestroyBlock(::BlockPos const& pos, int facing);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addStartDestroyBlock(::BlockPos const& pos, int facing);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addStopDestroyBlock();

    MCNAPI void clear();
#endif

    MCNAPI ::PlayerActionComponent& operator=(::PlayerActionComponent&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerActionComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerActionComponent& operator=(PlayerActionComponent const&);
    PlayerActionComponent(PlayerActionComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::PlayerActionComponent&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
