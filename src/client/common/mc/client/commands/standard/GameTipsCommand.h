#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/commands/Command.h"

class GameTipsCommand : public ::Command {
public:
    // GameTipsCommand inner types define
    enum class Status : int {
        Enable  = 0,
        Disable = 1,
        Unknown = 2,
    };
};
