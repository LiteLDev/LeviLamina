#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/CommandAsyncFlag.h"
#include "mc/server/commands/CommandCheatFlag.h"
#include "mc/server/commands/CommandEditorFlag.h"
#include "mc/server/commands/CommandExecuteFlag.h"
#include "mc/server/commands/CommandSyncFlag.h"
#include "mc/server/commands/CommandTeacherFlag.h"
#include "mc/server/commands/CommandTypeFlag.h"
#include "mc/server/commands/CommandUsageFlag.h"
#include "mc/server/commands/CommandVisibilityFlag.h"

struct CommandFlag {
public:
    // member variables
    // NOLINTBEGIN
    ushort flag;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandFlag() = default;

    explicit CommandFlag(::CommandAsyncFlag);

    explicit CommandFlag(::CommandCheatFlag);

    explicit CommandFlag(::CommandEditorFlag);

    explicit CommandFlag(::CommandExecuteFlag);

    explicit CommandFlag(::CommandSyncFlag);

    explicit CommandFlag(::CommandTeacherFlag);

    explicit CommandFlag(::CommandTypeFlag);

    explicit CommandFlag(::CommandUsageFlag);

    explicit CommandFlag(::CommandVisibilityFlag);

    explicit CommandFlag(ushort);
    // NOLINTEND
};
