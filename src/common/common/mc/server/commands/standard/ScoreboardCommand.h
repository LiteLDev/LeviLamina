#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#endif
#include "mc/server/commands/CommandOperator.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#include "mc/server/commands/CommandSelectorBase.h"
#endif
#include "mc/server/commands/CommandWildcardInt.h"
#include "mc/server/commands/WildcardCommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif
#include "mc/world/scores/ObjectiveSortOrder.h"
#include "mc/world/scores/PlayerScoreSetFunction.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class Objective;
class Scoreboard;
class ServerLevel;
struct ActorUniqueID;
struct ScoreboardId;
// clang-format on

class ScoreboardCommand : public ::Command {
public:
    // ScoreboardCommand inner types declare
    // clang-format off
    struct InitProxy;
    struct SetScoreOutput;
    // clang-format on

    // ScoreboardCommand inner types define
    enum class Action : int {
        Invalid    = 0,
        Add        = 1,
        List       = 2,
        Operation  = 3,
        Random     = 4,
        Remove     = 5,
        Reset      = 6,
        Set        = 7,
        SetDisplay = 8,
        Test       = 9,
    };

    enum class Category : int {
        Objectives = 0,
        Players    = 1,
    };

    struct InitProxy : public ::ll::IndirectReturn<InitProxy> {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scoreboard& mScoreboard;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit InitProxy(::ServerLevel& level);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit InitProxy(::Scoreboard&);

#if !defined(LL_PLAT_A)
        explicit InitProxy(::ServerLevel& level);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InitProxy& operator=(InitProxy const&);
        InitProxy();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ServerLevel& level);
#endif
        // NOLINTEND
    };

    struct SetScoreOutput {
    public:
        // member variables
        // NOLINTBEGIN
        int           mSuccessCount;
        int           mFirstNewScore;
        ::std::string mFirstSuccess;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~SetScoreOutput();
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

public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardCommand::Category      mCategory;
    ::ScoreboardCommand::Action        mAction;
    ::std::string                      mObjective;
    ::std::string                      mSourceObjective;
    ::ObjectiveSortOrder               mOrder;
    ::std::string                      mCriteria;
    ::std::string                      mName;
    ::std::string                      mDisplayName;
    ::WildcardCommandSelector<::Actor> mTargets;
    ::WildcardCommandSelector<::Actor> mSources;
    ::CommandOperator                  mOperator;
    ::CommandWildcardInt               mMin;
    ::CommandWildcardInt               mMax;
    int                                mRandMin;
    int                                mRandMax;
    int                                mValue;
    bool                               mTargetsSet;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~ScoreboardCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void _generateCumulativeOutput(
        ::ScoreboardCommand::SetScoreOutput const& cumulativeOutput,
        ::Objective const&                         objective,
        ::CommandOutput&                           output
    ) const;
#endif

    MCNAPI void addPlayerScore(
        ::Scoreboard&                                                 scoreboard,
        ::PlayerScoreSetFunction                                      fn,
        ::ScoreboardId const&                                         targetId,
        ::Objective&                                                  objective,
        ::std::function<::std::string const&(::ActorUniqueID)> const& playerNameResolver,
        ::CommandOutput&                                              output,
        ::ScoreboardCommand::SetScoreOutput&                          cumulativeOutput
    ) const;

    MCNAPI void players(::Scoreboard& scoreboard, ::CommandOrigin const& origin, ::CommandOutput& output) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Objective* _getObjective(
        ::Scoreboard const&  scoreboard,
        ::std::string const& name,
        bool                 forWrite,
        ::CommandOutput&     output
    ) const;

    MCNAPI ::std::vector<::ScoreboardId> _getScoreboardIdsForSelector(
        ::Scoreboard&                             scoreboard,
        ::WildcardCommandSelector<::Actor> const& selector,
        ::CommandOrigin const&                    origin,
        ::CommandOutput&                          output,
        bool                                      shouldCreateMissingId
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScoreboardCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::std::string> _getNonSortableDisplaySlots(::Scoreboard& scoreboard);

    MCNAPI static ::Objective*
    _getObjective(::Scoreboard const& scoreboard, ::std::string const& name, bool forWrite, ::CommandOutput& output);

    MCNAPI static ::std::vector<::ScoreboardId> _getScoreboardIdsForSelector(
        ::Scoreboard&                             scoreboard,
        ::WildcardCommandSelector<::Actor> const& selector,
        ::CommandOrigin const&                    origin,
        ::CommandOutput&                          output,
        bool                                      shouldCreateMissingId
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void setup(::CommandRegistry& registry, ::ScoreboardCommand::InitProxy&& dependencies);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const& origin, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
