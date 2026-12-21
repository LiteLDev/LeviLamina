#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ActorRuntimeID {
public:
    // member variables
    // NOLINTBEGIN
    uint64 rawID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 getHash() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorRuntimeID() = default;

#if !defined(LL_PLAT_A)
    explicit ActorRuntimeID(uint64);
#endif

#if defined(LL_PLAT_A)
    explicit ActorRuntimeID(uint64 const);
#endif
    // NOLINTEND
};
