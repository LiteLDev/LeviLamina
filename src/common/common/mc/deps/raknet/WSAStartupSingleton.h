#pragma once

#include "mc/_HeaderOutputPredefine.h"

class WSAStartupSingleton {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    WSAStartupSingleton() = default;

    ~WSAStartupSingleton() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static int& refCount();
#endif
    // NOLINTEND
};
