#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/scores/IdentityDefinition.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/world/scores/PlayerScoreSetFunction.h"
#endif
#include "mc/world/scores/ScoreboardId.h"
#if !defined(LL_PLAT_A)
#include "mc/world/scores/ScoreboardOperationResult.h"
#endif

// auto generated forward declare list
// clang-format off
class Objective;
class Scoreboard;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
struct PlayerScoreboardId;
#endif
// clang-format on

class ScoreboardIdentityRef {
public:
    // member variables
    // NOLINTBEGIN
    uint           mObjectiveReferences;
    ::ScoreboardId mScoreboardId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID const& getEntityId() const;

    MCNAPI ::IdentityDefinition::Type getIdentityType() const;

    MCNAPI ::std::string const&
    getName(::std::function<::std::string const&(::ActorUniqueID)> const& playerNameResolver) const;

    MCNAPI ::PlayerScoreboardId const& getPlayerId() const;

    MCNAPI ::ScoreboardId const& getScoreboardId() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::ScoreboardOperationResult
    modifyScoreInObjective(int& result, ::Objective& objective, int score, ::PlayerScoreSetFunction fn);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool removeFromObjective(::Scoreboard& scoreboard, ::Objective& objective);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScoreboardIdentityRef() = default;

    explicit ScoreboardIdentityRef(::ScoreboardId const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::ScoreboardIdentityRef const& Undefined();
#endif
    // NOLINTEND
};
