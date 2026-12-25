#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandFilePath.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/world/level/chunk/AreaType.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
class CommandRegistry;
class FunctionEntry;
class FunctionManager;
// clang-format on

class ScheduleCommand : public ::Command {
public:
    // ScheduleCommand inner types declare
    // clang-format off
    struct FunctionInfo;
    // clang-format on

    // ScheduleCommand inner types define
    enum class ClearType : int {
        FunctionName    = 0,
        TickingAreaName = 1,
    };

    enum class DelayMode : int {
        Append  = 0,
        Replace = 1,
    };

    enum class RequestAction : int {
        Add   = 0,
        Clear = 1,
    };

    enum class ScheduleAction : int {
        Clear        = 0,
        Delay        = 1,
        OnAreaLoaded = 2,
    };

    struct FunctionInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::FunctionEntry* mFunctionEntry;
        ::std::string    mResolvedPath;
        bool             mIsValid;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~FunctionInfo();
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
    ::ScheduleCommand::ScheduleAction mScheduleAction;
    ::ScheduleCommand::RequestAction  mRequestAction;
    ::ScheduleCommand::DelayMode      mDelayMode;
    ::AreaType                        mAreaType;
    ::ScheduleCommand::ClearType      mClearType;
    ::CommandFilePath                 mFilePath;
    ::CommandPosition                 mFrom;
    ::CommandPosition                 mTo;
    int                               mRadius;
    int                               mTime;
    bool                              mSecondsSet;
    bool                              mDaysSet;
    ::std::string                     mTickingAreaName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const& origin, ::CommandOutput& output) const /*override*/;

    virtual ~ScheduleCommand() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::ScheduleCommand::FunctionInfo
    _tryGetFunction(::FunctionManager& functionManager, ::CommandOutput& output) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScheduleCommand() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void setup(::CommandRegistry& registry);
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
