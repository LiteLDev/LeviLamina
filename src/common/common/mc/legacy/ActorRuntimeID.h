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

    explicit ActorRuntimeID(uint64 const);
    // NOLINTEND
};
