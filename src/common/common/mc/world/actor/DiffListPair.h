#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionDescriptor;
// clang-format on

struct DiffListPair {
public:
    // member variables
    // NOLINTBEGIN
    bool                         mAddIfTrue_SubtractIfFalse;
    ::ActorDefinitionDescriptor* mActorDefinitionDescriptor;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiffListPair() = default;

    DiffListPair(bool, ::ActorDefinitionDescriptor*);
    // NOLINTEND
};
