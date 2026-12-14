#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/scores/PlayerScoreboardId.h"
#include "mc/world/scores/ScoreboardId.h"

// auto generated forward declare list
// clang-format off
class IdentityDefinition;
// clang-format on

class IdentityDictionary {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::PlayerScoreboardId, ::ScoreboardId> mPlayers;
    ::std::unordered_map<::ActorUniqueID, ::ScoreboardId>      mEntities;
    ::std::unordered_map<::std::string, ::ScoreboardId>        mFakes;
    ::std::unordered_map<::ScoreboardId, ::IdentityDefinition> mIdentityDefs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~IdentityDictionary();

    MCNAPI bool clearIdentity(::ScoreboardId const& scoreboardId);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ScoreboardId const& convertFakeToReal(
        ::ScoreboardId const&       scoreboardId,
        ::PlayerScoreboardId const& playerId
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ScoreboardId> getAllScoreboardIds() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IdentityDictionary() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
