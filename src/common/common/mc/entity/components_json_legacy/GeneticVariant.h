#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"

struct GeneticVariant {
public:
    // member variables
    // NOLINTBEGIN
    ::IntRange               mainAllele;
    ::IntRange               hiddenAllele;
    ::IntRange               eitherAllele;
    ::IntRange               bothAllele;
    ::ActorDefinitionTrigger onBorn;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GeneticVariant();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
