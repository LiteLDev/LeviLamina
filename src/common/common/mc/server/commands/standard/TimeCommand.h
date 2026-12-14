#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/standard/ClockTimeMarkerNameCommandParam.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class Level;
class WorldClock;
class WorldClockRegistry;
// clang-format on

class TimeCommand : public ::Command {
public:
    // TimeCommand inner types declare
    // clang-format off
    struct InitProxy;
    // clang-format on

    // TimeCommand inner types define
    enum class Mode : int {
        Set    = 0,
        Add    = 1,
        Query  = 2,
        Pause  = 3,
        Resume = 4,
    };

    enum class Query : int {
        DayTime  = 0,
        GameTime = 1,
        Day      = 2,
        Time     = 3,
    };

    enum class TimeMarkerOccurrence : int {
        Next     = 0,
        Previous = 1,
        Stay     = 2,
    };

    enum class TimeSpec : int {
        Sunrise     = 0,
        Day         = 1,
        Noon        = 2,
        Sunset      = 3,
        Night       = 4,
        Midnight    = 5,
        Unspecified = 6,
    };

    struct InitProxy {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const> mWorldClockRegistry;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit InitProxy(::Level const& level);

        MCNAPI ~InitProxy();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit InitProxy(::Level const& level);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InitProxy();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Level const& level);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::TimeCommand::Mode                 mMode;
    int                                 mValue;
    ::ClockTimeMarkerNameCommandParam   mTimeMarkerName;
    ::TimeCommand::TimeMarkerOccurrence mTimeMarkerOccurrence;
    ::TimeCommand::Query                mQuery;
    ::TimeCommand::TimeSpec             mSpec;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~TimeCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<int> _tryGetTimeFromTimeMarker(
        ::WorldClock const&  clock,
        ::std::string const& timeMarkerName,
        ::CommandOutput&     output
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimeCommand() = default;
#endif

#if defined(LL_PLAT_A)
    TimeCommand();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void setup(::CommandRegistry& registry, ::TimeCommand::InitProxy&& dependencies);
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
