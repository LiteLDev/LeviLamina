#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ActorUniqueID;
// clang-format on

struct MolangActorIdArrayPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorUniqueID> mActorIds;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangActorIdArrayPtr(::std::vector<::ActorUniqueID>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangActorIdArrayPtr();
    // NOLINTEND
};
