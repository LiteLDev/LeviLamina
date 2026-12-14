#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct MolangActorArrayPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Actor*> mActors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit MolangActorArrayPtr(::std::vector<::Actor*> actors);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit MolangActorArrayPtr(::std::vector<::Actor*> actors);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangActorArrayPtr();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::Actor*> actors);
#endif
    // NOLINTEND
};
