#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/scores/ScoreboardId.h"

struct ChangeEntityScore {
public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardId  mScoreboardId;
    ::std::string   mObjectiveName;
    int             mScoreValue;
    ::ActorUniqueID mEntityId;
    // NOLINTEND
};
