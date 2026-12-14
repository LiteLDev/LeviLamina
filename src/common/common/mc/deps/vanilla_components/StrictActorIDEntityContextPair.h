#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/strict/StrictEntityContext.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct StrictActorIDEntityContextPair {
public:
    // member variables
    // NOLINTBEGIN
    ::StrictEntityContext mEntity;
    ::ActorUniqueID       mActorID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrictActorIDEntityContextPair() = default;

    explicit StrictActorIDEntityContextPair(::EntityContext const&);

    explicit StrictActorIDEntityContextPair(::StrictEntityContext const&);

    StrictActorIDEntityContextPair(::StrictEntityContext const&, ::ActorUniqueID const&);
    // NOLINTEND
};
