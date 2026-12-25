#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DeviceButtonMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string buttonName;
    int           buttonNum;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DeviceButtonMapping();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeviceButtonMapping(::std::string const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeviceButtonMapping();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
