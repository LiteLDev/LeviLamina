#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DefinitionTrigger;
class EventResponse;
// clang-format on

struct DefinitionModifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DefinitionTrigger>    mTriggers;
    ::std::vector<::EventResponse const*> mResponses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DefinitionModifier(::DefinitionModifier const&);

    MCNAPI ~DefinitionModifier();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DefinitionModifier& operator=(DefinitionModifier const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::DefinitionModifier const&);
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
