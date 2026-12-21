#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Objective;
struct ChangeEntityScore;
struct ChangeFakePlayerScore;
struct ChangePlayerScore;
struct RemoveScore;
struct ScoreboardId;
// clang-format on

struct SetScorePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::variant<::RemoveScore, ::ChangePlayerScore, ::ChangeEntityScore, ::ChangeFakePlayerScore>>
        mScoreInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SetScorePacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetScorePacketPayload() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::SetScorePacketPayload change(
        ::std::vector<::std::variant<::RemoveScore, ::ChangePlayerScore, ::ChangeEntityScore, ::ChangeFakePlayerScore>>
            info
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::SetScorePacketPayload change(::ScoreboardId const& id, ::Objective const& objective);

    MCNAPI static ::SetScorePacketPayload remove(::ScoreboardId const& id, ::Objective const& objective);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
