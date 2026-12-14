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
#if defined(LL_PLAT_A)
    MCNAPI ~GeneticVariant();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
