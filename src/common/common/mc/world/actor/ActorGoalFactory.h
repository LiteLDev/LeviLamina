#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/factory/EntityGoalFactory.h"

class ActorGoalFactory : public ::EntityGoalFactory {
public:
    // member variables
    // NOLINTBEGIN
    bool mGenerateDoc;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorGoalFactory(bool);

    ActorGoalFactory(::ActorGoalFactory const&) = default;

    ::ActorGoalFactory& operator=(::ActorGoalFactory const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorGoalFactory();
    // NOLINTEND
};
