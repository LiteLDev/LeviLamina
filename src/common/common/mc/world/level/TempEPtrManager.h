#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/_TickPtr.h"

class TempEPtrManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::_TickPtr*> mTempTickPointers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TempEPtrManager();

    MCNAPI void registerTemporaryPointer(::_TickPtr& ptr);

    MCNAPI void tickTemporaryPointers();

    MCNAPI void unregisterTemporaryPointer(::_TickPtr& ptr);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TempEPtrManager() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
