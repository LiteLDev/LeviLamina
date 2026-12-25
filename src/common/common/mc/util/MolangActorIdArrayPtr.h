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
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~MolangActorIdArrayPtr() = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangActorIdArrayPtr(::std::vector<::ActorUniqueID>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangActorIdArrayPtr() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
