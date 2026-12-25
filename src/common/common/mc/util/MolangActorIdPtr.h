#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct MolangActorIdPtr : public ::ll::IndirectReturn<MolangActorIdPtr> {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mActorId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangActorIdPtr(::ActorUniqueID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangActorIdPtr();
    // NOLINTEND
};
