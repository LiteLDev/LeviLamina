#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/scores/ScoreInfo.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if defined(LL_PLAT_A)
#include "mc/world/scores/PlayerScoreSetFunction.h"
#endif
#include "mc/world/scores/ScoreboardId.h"
#if defined(LL_PLAT_A)
#include "mc/world/scores/ScoreboardOperationResult.h"
#endif

// auto generated forward declare list
// clang-format off
class ObjectiveCriteria;
#if defined(LL_PLAT_A)
struct ScoreInfo;
#endif
// clang-format on

class Objective : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ScoreboardId, int> mScores;
    ::std::string const                       mName;
    ::std::string                             mDisplayName;
    ::ObjectiveCriteria const&                mCriteria;
    // NOLINTEND

public:
    [[nodiscard]] ScoreInfo getPlayerScore(::ScoreboardId const& id) const {
        auto it = mScores.find(id);
        if (it == mScores.end()) {
            return ScoreInfo{nullptr, false, 0};
        }
        return ScoreInfo{this, true, it->second};
    }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Objective() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Objective(::std::string const& name, ::ObjectiveCriteria const& criteria);

#if defined(LL_PLAT_A)
    MCNAPI ::ScoreboardOperationResult
    _modifyPlayerScore(int& result, ::ScoreboardId const& id, int value, ::PlayerScoreSetFunction action);

    MCNAPI ::ObjectiveCriteria const& getCriteria() const;

    MCNAPI ::std::string const& getDisplayName() const;

    MCNAPI ::std::string const& getName() const;

#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::ScoreboardId> getPlayers() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::ScoreboardId, int> const& getScores() const;

    MCNAPI bool hasScore(::ScoreboardId const& id) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Objective& operator=(Objective const&);
    Objective();
    Objective(Objective const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& name, ::ObjectiveCriteria const& criteria);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
