#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/server/commands/Command.h"
#include "mc/server/commands/CommandFlag.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/ServerCommand.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
// clang-format on

class ChangeSettingCommand : public ::ServerCommand {
public:
    // ChangeSettingCommand inner types define
    enum class Setting : int {
        AllowCheats = 0,
        Difficulty  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ChangeSettingCommand::Setting   mSetting;
    ::SharedTypes::Legacy::Difficulty mDifficulty;
    int                               mIntValue;
    bool                              mBoolValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const&, ::CommandOutput& output) const /*override*/;

    virtual ~ChangeSettingCommand() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChangeSettingCommand() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $execute(::CommandOrigin const&, ::CommandOutput& output) const;
    // NOLINTEND
};
