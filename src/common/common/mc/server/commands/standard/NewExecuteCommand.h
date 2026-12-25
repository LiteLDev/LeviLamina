#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#endif
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/BlockStateCommandParam.h"
#endif
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandBlockName.h"
#include "mc/server/commands/CommandChainedSubcommand.h"
#include "mc/server/commands/CommandCompareOperator.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#endif
#include "mc/server/commands/CommandIntegerRange.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandPositionFloat.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#endif
#include "mc/server/commands/CommandSelector.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandSelectorBase.h"
#endif
#include "mc/server/commands/RelativeFloat.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/selectors/InvertableFilter.h"
#endif
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class BlockStateCommandParam;
#endif
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class Scoreboard;
struct ScoreInfo;
// clang-format on

class NewExecuteCommand : public ::Command {
public:
    // NewExecuteCommand inner types declare
    // clang-format off
    class ExecuteChainedSubcommand;
    // clang-format on

    // NewExecuteCommand inner types define
    class ExecuteChainedSubcommand : public ::CommandChainedSubcommand {
    public:
        // ExecuteChainedSubcommand inner types define
        enum class ConditionSubcommand : int {
            None   = 0,
            block  = 1,
            blocks = 2,
            entity = 3,
            score  = 4,
        };

        enum class ScanMode : int {
            all    = 0,
            masked = 1,
        };

        enum class ScoreRangeMode : int {
            off = 0,
            on  = 1,
        };

        enum class Subcommand : int {
            None       = 0,
            as         = 1,
            at         = 2,
            in         = 3,
            positioned = 4,
            rotated    = 5,
            facing     = 6,
            entity     = 7,
            align      = 8,
            anchored   = 9,
            _if        = 10,
            unless     = 11,
            run        = 12,
        };

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::string getCommandName() const /*override*/;

        virtual ~ExecuteChainedSubcommand() /*override*/ = default;
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void setup(::CommandRegistry& registry);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static char const*& SUBCOMMAND_ALIGN();

        MCNAPI static char const*& SUBCOMMAND_ANCHORED();

        MCNAPI static char const*& SUBCOMMAND_AS();

        MCNAPI static char const*& SUBCOMMAND_AT();

        MCNAPI static char const*& SUBCOMMAND_FACING();

        MCNAPI static char const*& SUBCOMMAND_IF();

        MCNAPI static char const*& SUBCOMMAND_IN();

        MCNAPI static char const*& SUBCOMMAND_OPTION_ALIGN();

        MCNAPI static char const*& SUBCOMMAND_OPTION_ANCHORED();

        MCNAPI static char const*& SUBCOMMAND_OPTION_AS();

        MCNAPI static char const*& SUBCOMMAND_OPTION_AT();

        MCNAPI static char const*& SUBCOMMAND_OPTION_FACING();

        MCNAPI static char const*& SUBCOMMAND_OPTION_IF_UNLESS();

        MCNAPI static char const*& SUBCOMMAND_OPTION_IN();

        MCNAPI static char const*& SUBCOMMAND_OPTION_POSITIONED();

        MCNAPI static char const*& SUBCOMMAND_OPTION_ROTATED();

        MCNAPI static char const*& SUBCOMMAND_OPTION_RUN();

        MCNAPI static char const*& SUBCOMMAND_POSITIONED();

        MCNAPI static char const*& SUBCOMMAND_ROTATED();

        MCNAPI static char const*& SUBCOMMAND_RUN();

        MCNAPI static char const*& SUBCOMMAND_UNLESS();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI ::std::string $getCommandName() const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::NewExecuteCommand::ExecuteChainedSubcommand::Subcommand          mSubcommandOption;
    ::NewExecuteCommand::ExecuteChainedSubcommand::Subcommand          mSecondarySubcommandOption;
    ::NewExecuteCommand::ExecuteChainedSubcommand::ConditionSubcommand mConditionSubcommandOption;
    ::CommandSelector<::Actor>                                         mTargets;
    ::CommandSelector<::Actor>                                         mSources;
    ::std::string                                                      mAxesAlignment;
    ::SharedTypes::Legacy::ActorLocation                               mActorLocation;
    ::CommandPositionFloat                                             mPosition;
    ::CommandPosition                                                  mBlockPosition;
    ::CommandPosition                                                  mEndPosition;
    ::CommandPosition                                                  mDestination;
    ::RelativeFloat                                                    mRotationX;
    ::RelativeFloat                                                    mRotationY;
    ::DimensionType                                                    mTargetDimension;
    ::CommandBlockName                                                 mBlock;
    ::std::vector<::BlockStateCommandParam>                            mBlockStates;
    int                                                                mBlockData;
    ::NewExecuteCommand::ExecuteChainedSubcommand::ScanMode            mScanMode;
    ::std::string                                                      mTargetScoreObjective;
    ::std::string                                                      mSourceScoreObjective;
    ::CommandCompareOperator                                           mCompareOperator;
    ::NewExecuteCommand::ExecuteChainedSubcommand::ScoreRangeMode      mRangeMode;
    ::CommandIntegerRange                                              mRange;
    ::std::unique_ptr<::Command>                                       mCommand;
    ::NewExecuteCommand::ExecuteChainedSubcommand                      mChainedCommand;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~NewExecuteCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::ScoreInfo> _getScoreFromSelectorOnObjective(
        ::Scoreboard const&               scoreboard,
        ::CommandSelector<::Actor> const& selector,
        ::std::string const&              objectiveName,
        ::CommandOrigin const&            origin,
        ::CommandOutput&                  output
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NewExecuteCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::ScoreInfo> _getScoreFromSelectorOnObjective(
        ::Scoreboard const&               scoreboard,
        ::CommandSelector<::Actor> const& selector,
        ::std::string const&              objectiveName,
        ::CommandOrigin const&            origin,
        ::CommandOutput&                  output
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry, int newExecuteStartVersion);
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
