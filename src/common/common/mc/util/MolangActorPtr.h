#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct MolangActorPtr : public ::ll::IndirectReturn<MolangActorPtr> {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor* mActor;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangActorPtr(::Actor*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangActorPtr();
    // NOLINTEND
};
