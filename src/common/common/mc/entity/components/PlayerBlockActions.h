#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/network/packet/PlayerActionType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
struct PlayerBlockActionData;
// clang-format on

class PlayerBlockActions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PlayerBlockActionData> mActions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addAbortDestroyBlock(::BlockPos const& pos, int data);

    MCNAPI void addContinueDestroyBlock(::BlockPos const& pos, int facing);

    MCNAPI void addCrackBlock(::BlockPos const& pos, int facing);

    MCNAPI void addDeserializedAction(::PlayerBlockActionData const& action);

    MCNAPI void addPredictDestroyBlock(::BlockPos const& pos, int facing);

    MCNAPI void addStartDestroyBlock(::BlockPos const& pos, int facing);

    MCNAPI void addStopDestroyBlock();

    MCNAPI void clear();

    MCNAPI ::PlayerBlockActionData const* findFirstOfType(::PlayerActionType type) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::PlayerBlockActionData const> get() const;

    MCNAPI bool operator==(::PlayerBlockActions const& other) const;
    // NOLINTEND
};
