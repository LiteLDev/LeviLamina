#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/TempEPtrBase.h"

template <typename T0>
class TempEPtr : public ::TempEPtrBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TempEPtr() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TempEPtr(T0*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TempEPtr();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
