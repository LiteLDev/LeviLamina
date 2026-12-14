#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ScoreboardIdentityPacketType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct PlayerScoreboardId;
struct ScoreboardId;
#endif
struct ScoreboardIdentityPacketInfo;
// clang-format on

class SetScoreboardIdentityPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardIdentityPacketType                mType;
    ::std::vector<::ScoreboardIdentityPacketInfo> mIdentityInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SetScoreboardIdentityPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetScoreboardIdentityPacketPayload() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SetScoreboardIdentityPacketPayload
    change(::ScoreboardId const& scoreboardId, ::PlayerScoreboardId const& playerId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
